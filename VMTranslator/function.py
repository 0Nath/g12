class Function:
    def __init__(self,nomClass):
        self.cpt = 0
        self.nomClass = nomClass

    def nextEtiquette(self):
        self.cpt += 1
        return self.nomClass + "$" + str(self.cpt)


    def asm(self, command):
        type = command['type']
        match type:
            case 'Call':
                return self._commandcall(command)
            case 'Function':
                print("aaaa")
                return self._commandfunction(command)
            case 'return':
                return self._commandreturn(command)
            case _:

                print(f'SyntaxError in function.py: {command}')
                exit()

    def _commandcall(self, command):
        """No comment"""
        return f"""\t//A faire {command}
"""

    def _commandfunction(self, command):
        """No comment"""
        return f"""\t//A faire {command}
"""

    def _commandreturn(self, command):
        """No comment"""
        return f"""\t//A faire {command}
"""
