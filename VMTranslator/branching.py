class Branching:
    def __init__(self):
        pass

    def asm(self, command):
        type = command['type']
        match type:
            case 'label':
                return self._commandlabel(command)
            case 'goto':
                return self._commandgoto(command)
            case 'if-goto':
                return self._commandifgoto(command)
            case _:
                print(f'SyntaxError : {command}')
                exit()

    def _commandlabel(self, command):
        """No comment"""
        return f"""\t({command["label"]})
"""

    def _commandgoto(self, command):
        """No comment"""
        return f"""\t//go to {command}  
"""

    def _commandifgoto(self, command):
        """No comment"""
        return f"""\t//A faire {command}
"""
