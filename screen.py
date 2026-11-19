import pygame
import subprocess
import ctypes, threading
import numpy


class MemoryAccess:
    def __init__(self):
        self.compile()
        self.vm = ctypes.CDLL("./vm.so")
        self.ram = (ctypes.c_int32 * 2000000).in_dll(self.vm, "RAM")
    def compile(self):
        commands = [
            "python3 VMTranslator/Translator.py VMTranslator/code/ a.c c",
            "gcc -shared -fPIC -g a.c -o vm.so"
        ]
        for command in commands:
            subprocess.run(command, shell=True)

    def run(self):
        self.thread = threading.Thread(target=self.vm.run, daemon=True)
        self.thread.start()


    def getscreen(self):
        # 512x256
        screen = self.ram[16384*2:24576*2]
        screenlist = []
        for i in range(256):
            ligne = []
            offset = 32 * i * 2
            for j in range(0,64,2):
                word = screen[offset + j]

                for k in range(16):
                    bit = ((word>>k)&1)
                    if not bit:
                        ligne.insert(0,(255, 255, 255))
                    else:
                        ligne.insert(0,(0,0,0))
            screenlist.append(
                ligne
            )

        return screenlist

    def getSP(self):
        return self.ram[0]
class Rendered:
    def __init__(self,width = None):

        self.hack_dimensions = (512,256)
        if width is None:
            self.ratio = 0
            self.dimensions = self.hack_dimensions
        else:
            self.ratio = width/self.hack_dimensions[0]
            self.dimensions = width, round(self.hack_dimensions[1]*self.ratio)

        self.screen = pygame.display.set_mode(self.dimensions)
        self.memoryaccess = MemoryAccess()


        self.memoryaccess.run()


        self.running = True
        self.clock = pygame.time.Clock()

        while self.running:
            self.handle_events()
            self.blit_image()
            print(self.clock.get_fps(),self.memoryaccess.getSP())
            self.clock.tick()
    def handle_events(self):
        for event in pygame.event.get():
            if event.type == pygame.QUIT:
                self.running = False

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



Rendered(1920)

