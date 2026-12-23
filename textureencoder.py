from os import nice

import pygame, os


def get_pixels_list(path):
    image = pygame.image.load(path)
    width, height = image.size
    pixel_list = [[1 for _ in range(width)] for _ in range(height)]
    for x in range(width):
        for y in range(height):
            r,g,b,a = image.get_at((x,y))
            if r<50 and g<50 and b<50:
                pixel_list[y][x] = 0
    return pixel_list


def list_to_vm(pixel_list,name):

    image_address = 24577

    output = f"function {name}.load 0\n"

    for y, line in enumerate(pixel_list):
        number = int(
            "".join([str(i) for i in line]),2
        )

        output += f"""push constant {image_address}
pop pointer 1
push constant {number}
pop that {y}
"""



    output += "return\n"
    return output


def generate_textures():
    directory = "texturesource/"
    files = os.listdir(directory)
    images = []
    vm_file = ""


    for file in files:
        if file.endswith(".png"):
            images.append(file)

    for image in images:
        print(f"compiling '{image}'...")
        name = image[:-4]

        pixels_list = get_pixels_list("texturesource/"+image)
        vm_file += list_to_vm(pixels_list,name)

    with open("TextureLoader.vm" , "w") as f:
        f.write(vm_file)

