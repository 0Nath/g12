"""No comment"""

import sys
import Parser
import pushpop
import arith
import branching
import function
import constants
class Generator:
    """No comment"""

    def __init__(self, file=None):
        """No comment"""
        if file is not None:
            nomClass = file.split('/')[-1][0:-3] # On enleve le .vm pour avoir le nom
            self.pushpop = pushpop.Pushpop(nomClass)
            self.arith = arith.Arithmetic(nomClass)
            self.branching= branching.Branching()
            self.function = function.Function(nomClass)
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
                case 'function'|'call'|'return':
                    print("aaaaa")
                    return self.function.asm(command)
                case _:
                    print(f'SyntaxError in Generator.py: {command}')
                    exit()


if __name__ == '__main__':
    file = sys.argv[1]
    print('-----debut')
    generator = Generator(file)

    print(constants.BOOTSTRAP)
    for command in generator:
        print(command)
    print('-----fin')
