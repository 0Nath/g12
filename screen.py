import pygame
#import truc


class Rendered:
    def __init__(self,dimensions):
        self.dimensions = dimensions
        self.screen = pygame.display.set_mode(dimensions)


        self.running = True

        while self.running:
            self.handle_events()

    def handle_events(self):
        for event in pygame.event.get():
            if event.type == pygame.QUIT:
                self.running = False

        pygame.display.flip()
        self.screen.fill((0,0,0))
        self.screen.blit(
            self.get_image()
        )

    def get_image(self):
        return

    def senf_key(self,key):
        return



Rendered((1080,720))

