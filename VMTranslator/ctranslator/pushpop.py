class Pushpop:
    statics = {}
    def __init__(self, nomClass):
        self.nomClass = nomClass
        self.dicolocal = {'local':'LCL','argument':'ARG','this':'THIS','that':'THAT' }
        self.base = {'temp': 5, 'pointer': 3}

    def _staticaddr(self, p):
        cle = (self.nomClass, p)
        if cle not in Pushpop.statics:
            Pushpop.statics[cle] = 16 + len(Pushpop.statics)
        return Pushpop.statics[cle]

    def asm(self,command):
        type = command['type']
        match type:
            case 'push': return self._commandpush(command)
            case 'pop' : return self._commandpop(command)
            case _:
                print(f'SyntaxError : {command}')
                exit()

    def _commandpush(self, command):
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
        p = command['parameter']
        s = command['segment']
        return f"""\t//push {s} {p}
        RAM[*SP].i=RAM[(*{self.dicolocal[s]}) + {p}].i;
        *SP+=1;
        """

    def _commandpushconstant(self, command): # Charge e=le parametre sur SP
        p = command['parameter']
        return f"""\t//push constant {p}
        RAM[*SP].i={p};
        *SP+=1;
        """

    def _commandpushstatic(self, command): #charge sur SP la ram[p+ram[static]]
        nom = self.nomClass
        p = command['parameter']
        return f"""\t//push static {p}
        RAM[*SP].i=RAM[{self._staticaddr(p)}].i;
        *SP+=1;
        """

    def _commandpushtemp(self, command): #charge ram[self.temp+p] sur sp
        p = command['parameter']
        s = command['segment']
        return f"""\t//push temp {p}
        RAM[*SP].i=RAM[{self.base[s]}+{p}].i;
        *SP+=1;
        """

    def _commandpop(self, command):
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
        p = command['parameter']
        s = command['segment']
        return f"""\t//pop {s} {p}
        *SP-=1;
        RAM[*{self.dicolocal[s]} + {p}].i =RAM[*SP].i;//poplatt
        """

    def _commandpopstatic(self, command):
        nom = self.nomClass
        p = command['parameter']
        return f"""\t//pop static {p}
        *SP-=1;
        RAM[{self._staticaddr(p)}].i=RAM[*SP].i;
        """ 


    def _commandpoptemp(self, command):
        p = command['parameter']
        s = command['segment']
        return f"""\t//pop temp {p}
        *SP-=1;
        RAM[{self.base[s]} + {p}].i =RAM[*SP].i;//poptemp
        """


