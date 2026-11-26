import time

import pygame
from pygame import K_z, K_q, K_s, K_d, K_LCTRL, K_SPACE, K_LSHIFT,K_LEFT,K_RIGHT, K_f, K_1
import subprocess
import ctypes, threading
import numpy

class Data(ctypes.Union):
    _fields_ = [
        ("i", ctypes.c_int16),
        ("ptr", ctypes.c_void_p)
    ]

class MemoryAccess:
    def __init__(self):
        self.logs = []
        self.compiled = False
        self.screen = 16384
        self.kbd = 24576

    def compile(self):
        commands = [
            "python3 Jack/Translator.py Game/",
            "python3 Jack/Translator.py Jack/exemples/Os/",
            "rm VMTranslator/Game/*",
            "mv *.vm VMTranslator/Game/" ,
            "python3 VMTranslator/Translator.py VMTranslator/code2/ a.c c",
            "gcc -shared -fPIC -g a.c -o vm.so"
        ]
        for command in commands:
            p = subprocess.Popen(command, shell=True,stdout=subprocess.PIPE,text=True,stderr=subprocess.STDOUT,bufsize=1,)
            for line in p.stdout:
                self.logs.append(line)
                print(line)
        self.vm = ctypes.CDLL("./vm.so")
        self.ram = (Data * 1000000).in_dll(self.vm, "RAM")
        self.compiled = True

    def run(self):
        self.thread = threading.Thread(target=self.vm.run, daemon=True)
        self.thread.start()

    def readcontent(self, adress):
        return self.ram[adress].i

    def writecontent(self, adress, content: int):
        self.ram[adress].i = content

    def send_key(self,key:int ):
        #print(key)
        self.writecontent(self.kbd,key)

    def getscreen(self):
        # 512x256
        screen = self.ram[self.screen:self.kbd]
        screenlist = []

        for i in range(256):
            ligne = []
            offset = 32 * i

            for j in range(32):
                word = screen[offset + j].i
                for k in range(16):
                    bit = (word >> k) & 1
                    if not bit:
                        ligne.insert(0, (255, 255, 255))
                    else:
                        ligne.insert(0, (0, 0, 0))
            screenlist.append(ligne)
        return screenlist

    def getSP(self):
        return self.ram[0]
class Rendered:
    def __init__(self,width = None, newmode = False):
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
        self.font_size = 10
        self.screen = pygame.display.set_mode(self.dimensions)
        self.font = pygame.font.SysFont("Hack",self.font_size)


        self.memoryaccess = MemoryAccess()


        self.running = True
        self.compile()

        self.memoryaccess.run()
        self.clock = pygame.time.Clock()

        while self.running:
            self.handle_events()
            self.blit_image()
            #print(self.clock.get_fps(),self.memoryaccess.getSP())
            self.clock.tick()

    def handle_events(self):
        total = 0
        for event in pygame.event.get():
            if event.type == pygame.QUIT:
                self.running = False
            elif event.type == pygame.KEYDOWN:
                if self.mode:
                    if event.key in self.keys_dict.keys():
                        total += self.keys_dict[event.key]
                else:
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

            elif event.type == pygame.KEYUP:
                self.memoryaccess.send_key(0)
        if total:
            self.memoryaccess.send_key(total)



    def blit_image(self):

        pygame.display.flip()
        self.screen.fill((0,0,0))

        screen = self.memoryaccess.getscreen()
        screen = numpy.array(screen)
        surface = pygame.surfarray.make_surface(screen)
        surface = pygame.transform.rotate(surface,-90)
        if self.ratio:
            surface = pygame.transform.scale_by(surface,self.ratio)

        self.screen.blit(surface,(0,0))

    def get_image(self):
        return

    def senf_key(self,key):
        return

    def compile(self):
        self.screen.fill((0,0,0))
        text = self.font.render('Compilation', True, (255, 255, 255))
        self.screen.blit(text,(10,10))
        pygame.display.flip()
        threading.Thread(target=self.memoryaccess.compile).start()
        while (not self.memoryaccess.compiled) and self.running:
            self.handle_events()
            self.screen.fill((0,0,0))
            for index,line in enumerate(reversed(self.memoryaccess.logs)):
                text = self.font.render(line, True, (255, 255, 255))
                if len(self.memoryaccess.logs)> self.dimensions[0] / self.font_size:
                    self.screen.blit(text, (10, self.dimensions[1]-index*self.font_size))
                else:
                    self.screen.blit(text, (10,  (len(self.memoryaccess.logs)-  index )* self.font_size))
            pygame.display.flip()

Rendered(1080, False)

