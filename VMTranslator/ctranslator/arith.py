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
            case 'add'|'sub'|'or'|'and' | 'div' | 'mult': return self._commandadd(command)
            case 'neg'|'not': return self._commandneg(command)
            case 'eq'|'neq'|'lt'|'gt': return self._commandeq(command)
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
            case "div":
                return """\t//{command['type']}
        if (RAM[*SP-1].i != 0){
        RAM[*SP-2].i=RAM[*SP-2].i / RAM[*SP-1].i;}
        else{RAM[*SP-2].i=0;
        }
        *SP-=1;
        """
            case "mult":
                operation="*"
            case _:
                raise Exception("Invalid operation")
        return f"""\t//{command['type']}
        RAM[*SP-2].i=RAM[*SP-2].i {operation} RAM[*SP-1].i;
        *SP-=1;
        """

    def _commandneg(self,command):
        match  command['type']:
            case "neg":
                operation="-"
            case "not":
                operation="~"
        return f"""\t//{command['type']}
        RAM[*SP-1].i = {operation} RAM[*SP -1].i;
        """

    def _commandeq(self,command):
        match  command['type']:
            case "eq":
                operation="=="
            case "neq":
                operation="!="
            case "lt":
                operation="<"
            case "gt":
                operation=">"
        return (f"""\t//{command['type']}
        if (RAM[*SP-2].i {operation} RAM[*SP-1].i) """ + "{RAM[*SP-2].i=-1;} else {RAM[*SP-2].i=0;}\n*SP-=1;")
    
