class Arithmetic:
    def __init__(self, nomClass):
        self.cpt = 0
        self.nomClass = nomClass

    def nextEtiquette(self):
        self.cpt += 1
        return self.nomClass + "$" + str(self.cpt)

    def asm(self,command):
        type = command['type']

        match type:
            case 'add'|'sub'|'or'|'and': return self._commandadd(command)
            case 'neg'|'not': return self._commandneg(command)
            case 'eq'|'neq'|'lt'|'gt': return self._commandeq(command)
            case _:
                print(f'SyntaxError : {command}')
                exit()

    def _commandadd(self,command):
        """No comment"""
        return f"""\t//A faire {command}
"""

    def _commandneg(self,command):
        """No comment"""
        return f"""\t//A faire {command}
"""

    def _commandeq(self,command):
        """No comment"""
        return f"""\t//A faire {command}
"""

