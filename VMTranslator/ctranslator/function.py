

class Function:
    def __init__(self,nomClass):
        self.cpt = 0
        self.nomClass = nomClass
        self.returncpt = -1

    def nextEtiquette(self):
        self.cpt += 1
        return self.nomClass + "$" + str(self.cpt)


    def asm(self, command):
        type = command['type']
        match type:
            case 'Call':
                return self._commandcall(command)
            case 'Function':
                return self._commandfunction(command)
            case 'return':
                return self._commandreturn(command)
            case _:

                print(f'SyntaxError in function.py: {command}')
                exit()

    def _commandcall(self, command):
        self.returncpt += 1
        addr = f"returnaddr{self.nomClass}{command['function']}{self.returncpt}"
        addr = addr.replace(".","point")
        nargs = command['parameter']
        f = command['function']
        return f"""\t//CALL {command['function']}
        {self.push(addr)}
        {self.push_content("LCL")}
        {self.push_content("ARG")}
        {self.push_content("THIS")}
        {self.push_content("THAT")}
        *ARG = *SP - {nargs} - 5;
        *LCL = *SP;
        goto *(&&{f});
        {addr}:
        """

    def _commandfunction(self, command):
        nvars = int(command["parameter"])
        return f"""\t//DEF FUNCTION {command['function']}:
        {command['function']} :
        for (int i=0; i<{nvars};i++)"""+ """{
        RAM[*SP].i=0;
        *SP+=1;}
        """

    def _commandreturn(self, command):
        """RAM[ARG] = RAM[SP-1]
        SP = ARG+1
        THAT = RAM[LCL-1]
        THIS = RAM[LCL-2]
        ARG = RAM[LCL-3]
        Lcl = RAM[LCL-4]
        goto RAM[LCL-5]"""
        return f"""\t//RETURN {command}
        ptr = RAM[*LCL-5].ptr;
        RAM[*ARG].i = RAM[*SP-1].i;
        *SP = *ARG+1;
        *THAT = RAM[*LCL-1].i;
        *THIS = RAM[*LCL-2].i;
        *ARG = RAM[*LCL-3].i;
        *LCL = RAM[*LCL-4].i;
        goto *ptr;
        """

    def push(self,element):
        return f"""
        RAM[*SP].ptr=&&{element};
        *SP+=1;
        """
    
    def push_content(self,element):
        return f"""
        RAM[*SP].i=*({element});
        *SP+=1;
        """