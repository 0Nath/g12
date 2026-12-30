map1 = [[0 for _ in range(64)]for _ in range(64)]
map1[2][2] = 1

def compile(map):
    lookuptable = ["a"+chr(i) for i in range(97,122)] + ["b"+chr(i) for i in range(97,122)] + ["b"+chr(i) for i in range(97,111)]

    output = "class Map1{\n"
    output+="field Array " + "map, " + ",".join(lookuptable) + ";\n"
    output+="constructor void new(){\nlet map = Array.new(64);\n"

    for i in range(64):
        output+= f"let {lookuptable[i]} = Array.new(64);\n"
        output+= f"let map[{i}] = {lookuptable[i]};\n"
        for j in range(64):
            output+=f"let {lookuptable[i]}[{j}] = {map[i][j]};"

    output+="""}
method int getmap(){
return this;}} """


    with open("Map1.jack","w") as m:
        m.write(output)



if __name__ == "__main__":
    compile(map1)