import ctypes, threading
import time
lib = ctypes.CDLL("./libvm.so")
# chaque case RAM[k] fait 8 octets (union) : .i est le premier int32
ram = (ctypes.c_int32 * 2000000).in_dll(lib, "RAM")

t = threading.Thread(target=lib.run, daemon=True)
t.start()

for i in range(20):
    print(ram[2 * 0])   # RAM[0] = SP
    time.sleep(0.1)