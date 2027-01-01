import pygame, subprocess, ctypes, threading, numpy, time
from pygame import K_z, K_q, K_s, K_d, K_LCTRL, K_SPACE, K_LSHIFT,K_LEFT,K_RIGHT, K_f, K_1
import maps
from textureencoder import generate_textures
from maps import map1
from sys import platform


class Data(ctypes.Union):
    _fields_ = [("i", ctypes.c_int16),("ptr", ctypes.c_void_p)]

class MemoryAccess:
    def __init__(self,docompilation = True):
        self.logs = []
        self.compiled = False
        self.screen = 16384
        self.kbd = 24576
        self.docompilation = docompilation

        self.mask = (numpy.arange(512*5) % 80) < 16

        self.fps = 0

    def compile(self):
        t = time.time()
        if self.docompilation:
            generate_textures()
            maps.compile(map1)
            if platform == "win32":
                commands = [
                    "py Jack/Translator.py Game/",
                    "py Jack/Translator.py ./",
                    r"del *.jack",
                    "py Jack/Translator.py Jack/exemples/Os/",
                    r"del /Q VMTranslator\Game\* || echo Rien a supprimer",
                    r"move /Y *.vm VMTranslator\Game",
                    r"copy /Y compiledtextures\*.vm VMTranslator\Game || echo Rien a copier",
                    "py VMTranslator/Translator.py VMTranslator/Game/ a.c c",
                    r'outils\tcc\tcc.exe -shared a.c -o vm.so'
                ]
            else:
                commands = [
                    "python3 Jack/Translator.py Game/",
                    "python3 Jack/Translator.py ./",
                    "rm *.jack",
                    "python3 Jack/Translator.py Jack/exemples/Os/",
                    "rm VMTranslator/Game/*",
                    "mv *.vm VMTranslator/Game/" ,
                    "cp compiledtextures/*.vm VMTranslator/Game/ || echo 'Rien a copier'" ,
                    "python3 VMTranslator/Translator.py VMTranslator/Game/ a.c c",
                    "tcc -shared a.c -o vm.so"#"gcc -O0 -shared -fPIC a.c -o vm.so"
                ]

            for command in commands:
                p = subprocess.Popen(command, shell=True,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,text=True,bufsize=1,)
                for line in p.stdout:
                    self.logs.append(line)
                    print(line,end="")

                p.wait()
                if p.returncode != 0:
                    self.logs.append("ERREUR ERREUR ")
                    raise RuntimeError("ERREUR ERREUR ")



        self.vm = ctypes.CDLL("./vm.so")
        self.ram = (Data * 32769).in_dll(self.vm, "RAM")
        self.compiled = True

        t2 = time.time()
        threading.Thread(target=self.monitor_fps, daemon=True).start()
        print(f"Compiled in {t2-t}s, or {(t2-t)/60}min")

    def run(self):
        self.thread = threading.Thread(target=self.vm.run, daemon=True)
        self.thread.start()

    def readcontent(self, address):
        return self.ram[address].i

    def writecontent(self, address, content: int):
        self.ram[address].i = content

    def send_key(self,key:int ):
        self.writecontent(self.kbd,key)

    def getscreen(self):
        # 512x256
        screen = numpy.frombuffer(self.ram,dtype=numpy.uint16)[ self.screen*4 : self.kbd*4:4] #16+64 = 5*64
        screen = numpy.ascontiguousarray(screen).view(numpy.uint8)
        screen = numpy.unpackbits(screen, bitorder='little')
        screen = numpy.flip(screen.reshape(256, 512),1)
        screen = numpy.where(screen==1,0x000000,0xFFFFFF)
        return screen

    def getSP(self):
        return self.ram[0].i

    def get_free_ram(self):
        return self.ram[2049].i

    def monitor_fps(self):
        fpscpt = 0
        t = time.time()
        wait_time = 1/120
        while True:
            while self.readcontent(32767) == 0:
                time.sleep(wait_time)
            self.writecontent(32767,0)
            fpscpt += 1
            t2 = time.time()
            if t2 - t >= 1:
                t = t2
                self.fps = fpscpt
                fpscpt = 0



class Rendered:
    def __init__(self,width = None, newmode = False,docompilation = True):
        self.mode = newmode
        self.keys_dict = {K_z:1, K_q:2, K_s:4, K_d:8, K_LCTRL:16, K_SPACE:32, K_LSHIFT:64,K_LEFT:128,K_RIGHT:256, K_f:512, K_1:1024 }
        self.hack_dimensions = (512,256)

        if width is None:
            self.ratio = 0
            self.dimensions = self.hack_dimensions
        else:
            self.ratio = width/self.hack_dimensions[0]
            self.dimensions = width, round(self.hack_dimensions[1]*self.ratio)

        pygame.init()
        pygame.font.init()
        self.font_size = 15
        self.screen = pygame.display.set_mode(self.dimensions)
        pygame.display.set_caption("Salut")
        self.font = pygame.font.SysFont("Hack",self.font_size)
        pygame.mouse.set_visible(False)

        self.sensitivity = 10
        self.last_moved = False
        self.mouse_movement = 0

        self.memoryaccess = MemoryAccess(docompilation = docompilation)
        self.debug = True


        self.running = True
        self.compile()

        if self.running:
            self.memoryaccess.run()
            self.clock = pygame.time.Clock()
            threading.Thread(target=self.live_ram_explorer,daemon=True).start()
        while self.running:
            self.handle_events()
            self.blit_image()
            self.show_stats()
            self.clock.tick(120)

    def handle_events(self):
        compiled = self.memoryaccess.compiled
        pygame.mouse.set_pos((self.dimensions[0]//2,self.dimensions[1]//2))

        events = pygame.event.get()
        for event in events:
            if event.type == pygame.QUIT:
                self.running = False


            elif event.type == pygame.MOUSEMOTION:
                self.mouse_movement += event.rel[0]
                if self.mouse_movement < -self.sensitivity:
                    if compiled:
                        if self.mode:
                            self.memoryaccess.send_key(self.keys_dict[pygame.K_LEFT])
                        else:
                            self.memoryaccess.send_key(130)
                        self.mouse_movement = 0
                        self.last_moved = True

                elif self.mouse_movement > self.sensitivity:
                    if compiled:
                        if self.mode:
                            self.memoryaccess.send_key(self.keys_dict[pygame.K_RIGHT])
                        else:
                            self.memoryaccess.send_key(132)
                        self.mouse_movement = 0
                        self.last_moved = True

        if self.mode:
            total = 0
            keys = pygame.key.get_pressed()

            for key in self.keys_dict.keys():
                if keys[key]:
                    total+=self.keys_dict[key]

            if compiled:
                self.memoryaccess.send_key(total)

        else:
            for event in events:
                if event.type == pygame.KEYDOWN:
                    if event.key == pygame.K_ESCAPE:
                        self.running = False
                    elif event.key == pygame.K_F3:
                        self.debug = not self.debug

                    elif compiled:
                        match event.key:
                            case pygame.K_LEFT:
                                self.memoryaccess.send_key(130)
                            case pygame.K_UP:
                                self.memoryaccess.send_key(131)
                            case pygame.K_RIGHT:
                                self.memoryaccess.send_key(132)
                            case pygame.K_DOWN:
                                self.memoryaccess.send_key(133)
                            case _:
                                if event.unicode:
                                    self.memoryaccess.send_key(ord(event.unicode[0]))

                elif event.type == pygame.KEYUP and compiled:
                    self.memoryaccess.send_key(0)

    def blit_image(self):

        pygame.display.flip()
        self.screen.fill((0,0,0))

        screen = self.memoryaccess.getscreen()
        surface = pygame.surfarray.make_surface(screen)
        surface = pygame.transform.rotate(surface,-90)
        if self.ratio:
            surface = pygame.transform.scale_by(surface,self.ratio)

        self.screen.blit(surface,(0,0))

    def show_stats(self):
        if not self.debug:
            return

        ram_size = 14334
        text = self.font.render(f"FPS: {round(self.clock.get_fps())} | Game FPS: {self.memoryaccess.fps} | STACK: {self.memoryaccess.getSP()} | FREE RAM: {self.memoryaccess.get_free_ram()}/{ram_size} ({round(self.memoryaccess.get_free_ram()*100/ram_size)}% free)"
                                ,True,(255,100,100))
        self.screen.blit(text,(5,5))

    def compile(self):
        self.screen.fill((0,0,0))
        text = self.font.render('Compilation', True, (255, 255, 255))
        self.screen.blit(text,(10,10))
        pygame.display.flip()
        threading.Thread(target=self.memoryaccess.compile,daemon=True).start()
        while (not self.memoryaccess.compiled) and self.running:
            self.handle_events()
            self.screen.fill((0,0,0))
            for index,line in enumerate(reversed(self.memoryaccess.logs)):
                text = self.font.render(line, True, (255, 255, 255))
                if len(self.memoryaccess.logs) * self.font_size> self.dimensions[1]:
                    self.screen.blit(text, (10, self.dimensions[1]-index*self.font_size))
                else:
                    self.screen.blit(text, (10,  (len(self.memoryaccess.logs)-  index )* self.font_size))
            pygame.display.flip()

    def live_ram_explorer(self):

        def show_memory(address,stop):
            while not stop.is_set() and self.running:
                    print("\x1Bc")
                    size = min(32768,address + 10)
                    print(size)
                    tab = [ self.memoryaccess.readcontent(i) for i in range(address,size)]
                    tab2 = [i for i in range(address,size)]
                    for i,j in zip(tab2,tab):
                        print(f"{i}: {j}")
                    time.sleep(0.1)

        while self.running:
            try:
                address = int(input("Address: "))
            except:
                print("Invalid address")
                address = None

            if address is not None:
                stop = threading.Event()
                t = threading.Thread(target=show_memory,args=(address,stop))
                t.start()
                input()
                stop.set()






Rendered(512*2, True,docompilation = True)

