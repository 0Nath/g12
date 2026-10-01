class Pushpop:
    def __init__(self, nomClass):
        self.nomClass = nomClass
        self.dicolocal = {'local':'LCL','argument':'ARG','this':'THIS','that':'THAT'}
        self.temp = 5

    def asm(self,command):
        type = command['type']
        match type:
            case 'push': return self._commandpush(command)
            case 'pop' : return self._commandpop(command)
            case _:
                print(f'SyntaxError : {command}')
                exit()

    def _commandpush(self, command):
        """No comment"""
        segment = command['segment']
        # segment=local|argument|static|constant|this|that|pointer
        match segment:
            # Faire une fonction par type de segment
            case 'constant':
                return self._commandpushconstant(command)
            case 'local' | 'argument' | 'this' | 'that':
                return self._commandpushlatt(command)
            case 'static':
                return self._commandpushstatic(command)
            case 'temp'|'pointer':
                return self._commandpushtemp(command)
            case _:
                print(f'SyntaxError : {command}')
                exit()

    def _commandpushlatt(self, command):
        """No comment"""
        return f"""\t//A faire {command}
"""

    def _commandpushconstant(self, command): # Charge e=le parametre sur SP
        p = command['parameter']
        return f"""\t//push constant {p}
        @{p}
        D=A
        @SP
        M=M+1
        A=M-1
        M=D
        
"""

    def _commandpushstatic(self, command): #charge sur SP la ram[p+ram[static]]
        """No comment"""
        nom = self.nomClass
        p = command['parameter']
        return f"""\t//push static {command}
        @{p}
        D=A
        @{nom}
        A=M+D
        D=M
        @SP
        M=M+1
        A=M-1
        M=D
        
"""

    def _commandpushtemp(self, command): #charge ram[self.temp+p] sur sp
        """No comment"""
        p = command['parameter']
        return f"""\t//push temp {p}
        @{p}
        D=A
        @{self.temp}
        A=A+D
        D=M
        @SP
        M=M+1
        A=M-1
        M=D
        
"""

    def _commandpop(self, command):
        """No comment"""
        segment = command['segment']
        # segment=local|argument|static|constant|this|that|pointer
        match segment:
            # Faire une fonction par type de segment
            case 'local' | 'argument' | 'this' | 'that':
                return self._commandpoplatt(command)
            case 'static':
                return self._commandpopstatic(command)
            case 'temp'|'pointer':
                return self._commandpoptemp(command)
            case _:
                print(f'SyntaxError : {command}')
                exit()

    def _commandpoplatt(self, command):
        """No comment"""

        return f"""\t//{command}
"""

    def _commandpopstatic(self, command):
        """No comment"""
        return f"""\t//A faire {command}
"""

    def _commandpoptemp(self, command):
        """No comment"""
        return f"""\t//A faire {command}
"""
