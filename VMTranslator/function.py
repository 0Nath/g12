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
        addr = f"returnaddr{self.nomClass}.{self.returncpt}"
        nargs = command['parameter']
        f = command['function']
        return f"""\t//A faire {command}
        {self.push(addr)}
        {self.push_content("LCL")}
        {self.push_content("ARG")}
        {self.push_content("THIS")}
        {self.push_content("THAT")}
        @SP
        D=A
        @ARG
        M=D
        @{nargs}
        D=D-A
        @5
        D=D-A
        @SP
        D=A
        @LCL
        M=D
        @{f}
        0;JMP
        ({addr})
"""

    def _commandfunction(self, command):
        """No comment"""
        return f"""\t//DEF FUNCTION {command["function"]}:
        ({command["function"]})
        @{constants.LCLSIZE}
        D=A
        @SP
        M=M+A
"""

    def _commandreturn(self, command):
        """RAM[ARG] = RAM[SP-1]
        SP = ARG+1
        THAT = RAM[LCL-1]
        THIS = RAM[LCL-2]
        ARG = RAM[LCL-3]
        Lcl = RAM[LCL-4]
        goto RAM[LCL-5]"""
        return f"""\t//RETURN {command}
            @SP
            A=A-1
            D=M
            @ARG
            M=D
            
            @ARG
            D=A+1
            @SP
            M=D
            
            @LCL
            A=A-1
            D=M
            
            @THAT
            M=D
                        
            @2
            D=A
            @LCL
            A=A-D
            D=M
            
            @THIS
            M=D
            
            
            @3
            D=A
            @LCL
            A=A-D
            D=M
            
            @ARG
            M=D
            
            @4
            D=A
            @LCL
            A=A-D
            D=M
            
            @LCL
            M=D
            
            @5
            D=A
            @LCL
            A=A-D
            A=M
            0;JMP
            
            
            
"""

    def push(self,element):
        return f"""
            @{element}
            D=A
            @SP
            AM=M+1
            A=M-1
            M=D
        """
    def push_content(self,element):
        return f"""
            @{element}
            D=M
            @SP
            AM=M+1
            A=M-1
            M=D
        """