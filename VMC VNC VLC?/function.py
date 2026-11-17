import constants

class Function:
    def __init__(self,nomClass):
        self.cpt = 0
        self.nomClass = nomClass
        self.returncpt = -1

    def nextEtiquette(self):
        self.cpt += 1
        return self.nomClass + "$" + str(self.cpt)


    def asm(self, command):
        type = command['type']
        match type:
            case 'Call':
                return self._commandcall(command)
            case 'Function':
                return self._commandfunction(command)
            case 'return':
                return self._commandreturn(command)
            case _:

                print(f'SyntaxError in function.py: {command}')
                exit()

    def _commandcall(self, command):
        """No comment"""
        self.returncpt += 1
        print(command,"\n",self.nomClass)
        addr = f"returnaddr{self.nomClass}.{command['function']}{self.returncpt}"
        nargs = command['parameter']
        f = command['function']
        return f"""\t//CALL {command['function']}
        {self.push(addr)}
        {self.push_content("LCL")}
        {self.push_content("ARG")}
        {self.push_content("THIS")}
        {self.push_content("THAT")}
        @SP
        D=M

        @5
        D=D-A
        
        @{nargs}
        D=D-A
        
        @ARG
        M=D
        
        @SP
        D=M
        @LCL
        M=D
        
        @{f}
        0;JMP
        ({addr})
"""

    def _commandfunction(self, command):
        """No comment"""
        nvars = int(command["parameter"])
        result = f"\t//DEF FUNCTION {command['function']}:\n({command['function']})\n@SP"
        push = f"""
        A=M
        M=0
        @SP
        M=M+1
        """
        for i in range(nvars):
            result += push
        return result

    def _commandreturn(self, command):
        """RAM[ARG] = RAM[SP-1]
        SP = ARG+1
        THAT = RAM[LCL-1]
        THIS = RAM[LCL-2]
        ARG = RAM[LCL-3]
        Lcl = RAM[LCL-4]
        goto RAM[LCL-5]"""
        return f"""\t//RETURN {command}
            @LCL
            D=M
            @R13
            M=D
            
            @5
            A=D-A
            D=M
            @R14
            M=D
            
            @SP
            AM=M-1
            D=M
            @ARG
            A=M
            M=D
            
            @ARG
            D=M+1
            @SP
            M=D
            
            @R13
            AM=M-1
            D=M
            @THAT
            M=D
            
            @R13
            AM=M-1
            D=M
            @THIS
            M=D
            
            @R13
            AM=M-1
            D=M
            @ARG
            M=D
            
            @R13
            AM=M-1
            D=M
            @LCL
            M=D
            
            @R14
            A=M
            0;JMP
"""

    def push(self,element):
        return f"""
            @{element}
            D=A
            @SP
            AM=M+1
            A=A-1
            M=D
        """
    def push_content(self,element):
        return f"""
            @{element}
            D=M
            @SP
            AM=M+1
            A=A-1
            M=D
        """