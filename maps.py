map1 = [[0 for _ in range(64)]for _ in range(64)]
map1[2][2] = 1

def compile(map):
    output = """class Map1{
function Array new(){
var Array map, row;
var int i, j;
let map = Array.new(64);
while (i < 64){
    let row = Array.new(64);
    let j = 0;
    while (j < 64){
        if ((i = 0) | (i = 63) | (j = 0) | (j = 63)){ let row[j] = 1; }
        else { let row[j] = 0; }
        let j = j + 1;
    }
    let map[i] = row;
    let i = i + 1;
}
"""
    for i in range(64):
        for j in range(64):
            if map[i][j] != 0:
                output += f"let row = map[{i}];\nlet row[{j}] = {map[i][j]};\n"
    output += "return map;\n}\n}\n"

    with open("Map1.jack", "w") as m:
        m.write(output)



if __name__ == "__main__":
    compile(map1)