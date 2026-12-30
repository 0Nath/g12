import pygame, os


def get_pixels_list(path):
    image = pygame.image.load(path)
    width, height = image.size
    pixel_list = [[1 for _ in range(width)] for _ in range(height)]
    graylist  = [[0 for _ in range(width)] for _ in range(height)]
    greenlist = [[0 for _ in range(width)] for _ in range(height)]
    for x in range(width):
        for y in range(height):
            r,g,b,a = image.get_at((x,y))
            if r<50 and g<50 and b<50:
                pixel_list[y][x] = 0
                print("aA")
            elif r>205 and g>205 and b>205:
                pixel_list[y][x] = 1
            elif r>127 and g>127 and b>127:
                pixel_list[y][x] = 1
                graylist[y][x] = 1
            elif r<50 and g>150 and b<50:
                greenlist[y][x] = 1
            else:
                pixel_list[y][x] = 0
                graylist[y][x] = 1


    return pixel_list,graylist,greenlist


def list_to_vm(p,name):
    pixel_list, graylist, greenlist = p
    image_address = 24577

    output = f"function {name}.load 0\npush constant {image_address}\npop pointer 1\n"

    for y, line in enumerate(pixel_list):
        print(graylist[y],line)
        number = int(
            "".join([str(i) for i in line]),2
        )
        numbergray = int(
            "".join([str(i) for i in graylist[y]]),2
        )
        numbergreen = int(
            "".join([str(i) for i in greenlist[y]]),2
        )


        output += f"""
push constant {number}
pop that {y}
push constant {numbergray}
pop that {y + 512}
push constant {numbergreen}
pop that {y + 1024}
"""



    output += "push constant 0\nreturn\n"
    return output


def generate_textures():
    directory = "texturesource/"
    files = os.listdir(directory)
    images = []
    vm_file = ""


    for file in files:
        if file.split(".")[-1] in ["png","jpg","jpeg"]:
            images.append(file)


    for image in images:
        print(f"compiling '{image}'...")
        name = image.split(".")[0]

        pixels_list = get_pixels_list("texturesource/"+image)
        vm_file += list_to_vm(pixels_list,name)

    with open("TextureLoader.vm" , "w") as f:
        f.write(vm_file)

if __name__ == "__main__":
    generate_textures()