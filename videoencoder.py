import cv2
import sys

def mp4_to_list(path):
    raw_images = []
    vid = cv2.VideoCapture(path)
    success = True
    cpt = 0
    while success:
        cpt += 1
        success, image = vid.read()
        if success:
            raw_images.append(image)
    vid.release()

    images = []
    for i in raw_images:
        height, width = i.shape[:2]
        if height > 256 or width > 512:
            print(height, width)
            raise TypeError("Taille trop Grande (max 512x256)")
        images.append(i)

    return images


def list_to_commands(l, name,waittime = 10000):
    with open(f"compiledvideo/{name}.vm", "w") as f:
        f.write(f"function {name}.playframe 0\n")
        size = len(l) / 100

        for n, frame in enumerate(l):
            f.write(f"push constant {int(n)}\n")
            f.write(f"push argument 0\n")
            f.write("eq\n")
            f.write(f"if-goto {name}framen{n}\n")




        for n, frame in enumerate(l):

            print("Compilation...", n / size, "%", end="\r")
            function = frame_to_command(frame, n, name)
            f.write(function)
        f.write(f"label {name}end\nreturn\n")


def frame_to_command(frame, n, name):
    loopcpt = 0
    output = f"label {name}framen{n}\n"

    rows, cols = frame.shape[:2]

    screen = [[None for _ in range(512)] for _ in range(256)]

    for x in range(rows):
        for y in range(cols):
            pixel = frame[x][y]
            r, g, b = pixel[0], pixel[1], pixel[2]
            if r < 20 and g < 20 and b < 20:
                screen[x][y] = 1
            elif r > 200 and g > 200 and b > 200:
                screen[x][y] = 0

    output += f"""push constant {0}
pop pointer 1
"""
    for bin_word in range(0, len(screen[0]), 16):
        y = 0
        while y < len(screen):

            address = y * 32 + bin_word / 16  # y = nb de ligne et chaque ligne fait 32 adresse avec 16 pixels dans chaque adresse
            address += 16384
            equal = True
            base_word = screen[y][bin_word:bin_word + 16]

            for i in range(10):
                if not (y + i < 256 and screen[y + i][bin_word:bin_word + 16] == base_word):
                    equal = False
                    break
            if equal and base_word in [[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0],
                                       [1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]]:
                cpt = 1
                base_word = screen[y][bin_word:bin_word + 16]
                while y + cpt < 256 and screen[y + cpt][bin_word:bin_word + 16] == base_word:
                    cpt += 1

                loopcpt += 1
                number = "".join(str(i) if i is not None else "0" for i in reversed(base_word))
                number = int(number, 2)
                output += f"""push constant {int(address)}
pop pointer 1
push constant {cpt}
pop temp 0
label frame{name}{n}n{loopcpt}
push constant {int(number)}
pop that 0
push constant 32
push pointer 1
add
pop pointer 1
push temp 0
push constant 1
sub
pop temp 0
push temp 0
if-goto frame{name}{n}n{loopcpt}
push constant 0
pop pointer 1
"""
                loopcpt += 1
                y += cpt

            elif equal and base_word == [None, None, None, None, None, None, None, None, None, None, None, None, None, None, None, None]:
                cpt = 1
                base_word = screen[y][bin_word:bin_word + 16]
                while y + cpt < 256 and screen[y + cpt][bin_word:bin_word + 16] == base_word:
                    cpt += 1
                y += cpt
            else:
                if screen[y][bin_word:bin_word + 16] == [0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]:
                    output += f"""push constant 0
pop that {int(address)}
"""

                elif screen[y][bin_word:bin_word + 16] == [1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]:
                    output += f"""push constant 0
not
pop that {int(address)}
"""
                elif None in screen[y][bin_word:bin_word + 16]:
                    strnumber = "".join(
                        str(i) if i is not None else "0" for i in reversed(screen[y][bin_word:bin_word + 16]))

                    mask = "".join(
                        "1" if i is None else "0" for i in reversed(screen[y][bin_word:bin_word + 16]))
                    number = int(strnumber, 2)
                    mask = int(mask,2)
                    output += f"""push constant {number}
push constant {mask}
push that {int(address)}
and
or
pop that {int(address)}
"""
                else:
                    strnumber = "".join(
                        str(i) if i is not None else "0" for i in reversed(screen[y][bin_word:bin_word + 16]))

                    number = int(strnumber, 2)

                    output+= f"""push constant {number}
pop that {int(address)}
"""

                y += 1

    return output + f"goto {name}end\n"


if __name__ == '__main__':
    file = sys.argv[1]
    name = file.split("/")[-1].split(".")[0]

    l = mp4_to_list(file)
    list_to_commands(l, name)
