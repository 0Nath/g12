class Branching:
    def __init__(self, nomClass):
        self.nomClass = nomClass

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
        l = command["label"]
        return f"""\t({self.nomClass}{l})
"""

    def _commandgoto(self, command):
        """No comment"""
        l = command["label"]
        return f"""\t//go to {self.nomClass}{l}
        @{self.nomClass}{l}
        0;JMP

"""

    def _commandifgoto(self, command):
        """No comment"""
        return f"""\t//if go to {self.nomClass}{command["label"]}
        @SP
        AM=M-1
        D=M
        @{self.nomClass}{command["label"]}
        D;JNE

"""
