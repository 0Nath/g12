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
        l = command["label"]
        return f"""\t{self.nomClass}{l} :
        """

    def _commandgoto(self, command):
        l = command["label"]
        return f"""\t goto *(&&({self.nomClass}{l}));
        """

    def _commandifgoto(self, command):
        return f"""\t//if go to {self.nomClass}{command["label"]}
        *SP--
        if (RAM[*SP].i==-1)"""+"{goto" + f""" *(&&({self.nomClass}{command["label"]}));"""+"""}
        """

