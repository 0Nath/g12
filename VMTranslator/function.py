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
        addr = f"returnaddr{self.returncpt}"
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
        @{nargs}
        D=D-A
        @5
        D=D-A
        @ARG
        M=D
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
        return f"""\t//A faire {command}
"""

    def _commandreturn(self, command):
        """No comment"""
        return f"""\t//A faire {command}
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