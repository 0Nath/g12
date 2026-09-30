class Pushpop:
    def __init__(self, nomClass):
        self.nomClass = nomClass
        self.dicolocal = {'local':'LCL','argument':'ARG','this':'THIS','that':'THAT'}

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

    def _commandpushconstant(self, command):
        """No comment"""
        return f"""\t//A faire {command}
"""

    def _commandpushstatic(self, command):
        """No comment"""
        return f"""\t//A faire {command}
"""

    def _commandpushtemp(self, command):
        """No comment"""
        return f"""\t//A faire {command}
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
        return f"""\t//A faire {command}
"""

    def _commandpopstatic(self, command):
        """No comment"""
        return f"""\t//A faire {command}
"""

    def _commandpoptemp(self, command):
        """No comment"""
        return f"""\t//A faire {command}
"""
