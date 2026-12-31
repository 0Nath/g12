"""No comment"""
import os
import glob
import sys

import Generator
import asmtranslator.function
import ctranslator.function

class Translator:
    def __init__(self, files, asm,mode = "asm"):
        self.asm = open(asm, "w")
        self.files = files
        self.mode = mode
        if mode == "asm":
            self.function = asmtranslator.function.Function("Sys")
            self.BOOTSTRAP = f"""
                            @256
                            D=A
                            @SP
                            D=D+A
                            @SP
                            M=D
                            @ARG
                            M=D
                            @LCL
                            M=D
                            """
            self.buttstrap = ""
        else:
            self.function = ctranslator.function.Function("Sys")
            #on crée un nouvea  u type de données Data qui peut être soit un int soit un pointeur vers un label puis on initialise les valeurs de SP, LCL, ARG, THIS, THAT
            self.BOOTSTRAP = """
            #include <stdlib.h>
            #include <stdio.h>
            #include <stdint.h>
            
            
            #ifdef _WIN32
            #define EXPORT __declspec(dllexport)
            #else
            #define EXPORT
            #endif
            
            
            int main(){
                return 1;
            }
            
            
            typedef union{
                int16_t i;
                void* ptr;
                } Data;
            EXPORT volatile Data RAM[32769];
            
            EXPORT void run(){
            void* LABEL = malloc(sizeof(void*)*10000);
            int size_lbl = 0;
            int16_t* SP = &(RAM[0].i);
            int16_t* LCL = &(RAM[1].i);
            int16_t* ARG = &(RAM[2].i);
            int16_t* THIS = &(RAM[3].i);
            int16_t* THAT = &(RAM[4].i);
            *SP = 256;
            *LCL = 256;
            *ARG = 256;
            *THIS = 256;
            *THAT = 256;
            void* ptr;
            RAM[24576].i = 32;
            """

            self.buttstrap="""
        free(LABEL);
        }
        """

    def translate(self):
        self.asm.write(self._bootstrap())
        if os.path.isfile(self.files):
            self._translateonefile(self.files)
        else:
            if os.path.isdir(self.files):
                for file in glob.glob(f'{self.files}/*.vm'):
                    self._translateonefile(file)
        self.asm.write(self.buttstrap)

    def _translateonefile(self, file):
        self.asm.write(f"""\n//code de {file}\n""")
        print(f"Compiling {file}...")
        generator = Generator.Generator(file,self.mode)
        for command in generator:
            self.asm.write(command)


    def _bootstrap(self):
        init = self.function._commandcall({'type': 'Call', 'function': f'Sys{"." if self.mode == "asm" else "p"}init', 'parameter': '0'})

        return f"""// Bootstrap
{self.BOOTSTRAP}
{init}
"""


if __name__ == "__main__":
    if len(sys.argv) < 2:
        print("Usage: Translator.py <vm file| dir> <asm file>")
    else:
        vmfiles=sys.argv[1]
        asmfile=sys.argv[2]

        mode = sys.argv[3]
        if not (mode in ["asm", "c", ""]):raise(Exception("Mode incorrect"))
        if mode == "":mode = "asm"
        translator = Translator(vmfiles,asmfile,mode)
        translator.translate()
