class Pushpop:
    def __init__(self, nomClass):
        self.nomClass = nomClass
        self.dicolocal = {'local':'LCL','argument':'ARG','this':'THIS','that':'THAT' }
        self.base = {'temp': 5, 'pointer': 3}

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
        p = command['parameter']
        s = command['segment']
        return f"""\t//push {s} {p}
        RAM[*SP]=RAM[(*{self.dicolocal[s]}) + {p}];
        *SP++;
"""

    def _commandpushconstant(self, command): # Charge e=le parametre sur SP
        p = command['parameter']
        return f"""\t//push constant {p}
        RAM[*SP]={p};
        SP++;
        
"""

    def _commandpushstatic(self, command): #charge sur SP la ram[p+ram[static]]
        nom = self.nomClass
        p = command['parameter']
        return f"""\t//push static {p}
        @{nom}.{p}
        D=M
        @SP
        AM=M+1
        A=A-1
        M=D
        
"""

    def _commandpushtemp(self, command): #charge ram[self.temp+p] sur sp
        """No comment"""
        p = command['parameter']
        s = command['segment']
        return f"""\t//push temp {p}
        RAM[*SP]=RAM[{self.base[s]}+{p}];
        *SP++;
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
                print(f'SyntaxError in pushpop.py: {command}')
                exit()

    def _commandpoplatt(self, command):
        """No comment"""

        p = command['parameter']
        s = command['segment']
        return f"""\t//pop {s} {p}
        *SP--;
        RAM[{self.dicolocal[s]} + {p} =RAM[*SP];
        """

    def _commandpopstatic(self, command):

        nom = self.nomClass
        p = command['parameter']
        return f"""\t//pop static {p}
        @SP
        AM=M-1
        D=M
        @{nom}.{p}
        M=D
"""

    def _commandpoptemp(self, command):
        """No comment"""
        p = command['parameter']
        s = command['segment']

        return f"""\t//pop temp {p}
        *SP--;
        RAM[{self.base[s]} + {p} =RAM[*SP];
        """

