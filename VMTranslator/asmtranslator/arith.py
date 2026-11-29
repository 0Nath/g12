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
            case 'mult': return self._commandmult(command)
            case _:
                print(f'SyntaxError : {command}')
                exit()

    def _commandadd(self,command):
        match  command['type']:
            case "add":
                operation="+"
            case "sub":
                operation="-"
            case "and":
                operation="&"
            case "or":
                operation="|"
        return f"""\t//{command['type']}
        @SP
        AM=M-1
        D=M
        A=A-1
        M={ "M" + operation + "D" if operation == "-" else "D" + operation + "M" }
"""

    def _commandneg(self,command):
        match  command['type']:
            case "neg":
                operation="-"
            case "not":
                operation="!"
        return f"""\t//{command['type']}
        @SP
        A=M-1
        M={operation}M
"""

    def _commandeq(self,command):
        etiquette=self.nextEtiquette()
        etiquette2=self.nextEtiquette()
        match  command['type']:
            case "eq":
                operation="JEQ"
            case "neq":
                operation="JNE"
            case "lt":
                operation="JLT"
            case "gt":
                operation="JGT"
        return f"""\t//{command['type']}
        @SP
        AM=M-1
        D=M
        A=A-1
        D=M-D
        @{etiquette}
        D;{operation}
        @SP
        A=M-1
        M=0
        @{etiquette2}
        0;JMP
        ({etiquette})
        @SP
        A=M-1
        M=-1
        ({etiquette2})
"""

    def _commandmult(self, command):
        return f"""//x*y
            @SP
            AM=M-1

            (debut
            A=A-1
            D=M  //on prend x
            M=M+D result = x+x
            A=A+1
            M=M-1 // y = y-1
"""