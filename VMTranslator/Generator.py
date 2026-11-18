"""No comment"""
import sys
import Parser

import asmtranslator.arith
import asmtranslator.branching
import asmtranslator.function
import asmtranslator.pushpop
import ctranslator.arith
import ctranslator.branching
import ctranslator.function
import ctranslator.pushpop
class Generator:
    """No comment"""

    def __init__(self, file=None, mode = "asm"):
        """No comment"""
        if file is not None:
            nomClass = file.split('/')[-1][0:-3]
            if mode == 'asm':
                self.pushpop = asmtranslator.pushpop.Pushpop(nomClass)
                self.arith = asmtranslator.arith.Arithmetic(nomClass)
                self.branching= asmtranslator.branching.Branching(nomClass)
                self.function = asmtranslator.function.Function(nomClass)

            else:
                self.pushpop = ctranslator.pushpop.Pushpop(nomClass)
                self.arith = ctranslator.arith.Arithmetic(nomClass)
                self.branching= ctranslator.branching.Branching(nomClass)
                self.function = ctranslator.function.Function(nomClass)

            self.parser = Parser.Parser(file)
        else:
            print('No file given .vm')

    def __iter__(self):
        return self

    def __next__(self):
        if self.parser is not None and self.parser.hasNext():
            return self._next()
        else:
            raise StopIteration

    def _next(self):
        # No comment
        command = self.parser.next()
        if command is None:
            return None
        else:
            type = command['type']
            # type = push|pop|
            #        add|sub|neg|eq|gt|lt|and|or|not) |
            #        label|goto|if-goto|
            #        Function|Call|return

            match type:
                # Faire une fonction par type de commande
                case 'add' | 'sub' | 'neg' | 'eq' | 'gt' | 'lt' | 'and' | 'or' | 'not':
                    return self.arith.asm(command)
                case 'push'|'pop':
                    return self.pushpop.asm(command)
                case 'label'|'goto'|'if-goto':
                    return self.branching.asm(command)
                case 'Function'|'Call'|'return':
                    return self.function.asm(command)
                case _:
                    print(f'SyntaxError : {command}')
                    exit()


if __name__ == '__main__':
    file = sys.argv[1]
    print('-----debut')
    generator = Generator(file)

    for command in generator:
        print(command)
    print('-----fin')
