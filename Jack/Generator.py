"""No comment"""
import sys
import Parser


class Generator:
    """No comment"""

    def __init__(self, file=None):
        if file is not None:
            self.parser = Parser.Parser(file)
            self.arbre = self.parser.jackclass()
            self.nameClass = self.arbre['name']["token"]
            self.vmfile = open(self.nameClass + '.vm', "w")
            self.symbolClassTable = []
            self.symbolRoutineTable = []
            self.labelCount = 0

    def jackclass(self):
        """
            {'line': line, 'col': col, 'type': 'class', 'name': className,
            'vardec': [variable], 'subroutine':[subroutine]}
        """

        for var in self.arbre['vardec']:      # static et field
            self.variable(var)
        for routine in self.arbre['subroutine']:
            self.subroutine(routine)
        self.vmfile.close()

    def variable(self, var):
        """
        {'line': line, 'col': col, 'name': varName, 'kind': kind, 'type': type}
        """

        index = len([s for s in self.symbolClassTable if s['kind'] == var['kind']]) # on met toutes les variables dans une liste pour avoir un index a chaque fois,
                                                                                    # donc on compte les variables du meme type
        self.symbolClassTable.append({'name': var['name']['token'],
                                    'type': var['type']['token'],
                                    'kind': var['kind'],
                                    'index': index})

    def addLocalSymbol(self, name, type, kind):
        index = len([s for s in self.symbolRoutineTable if s['kind'] == kind])
        self.symbolRoutineTable.append({'name': name, 'type': type,
                                        'kind': kind, 'index': index})

    def subroutine(self, routine):
        """
        {'line':line, 'col': col,'type': 'constructor'|'function'|'method',
            'return' : 'void| 'int'|'char'|'boolean'|className',
            'name': subroutineName, 'argument': [variable],'local': [variable],
            'instructions' : [instruction]
        """
        self.symbolRoutineTable = [] # On vide pour pas recuperer les variables des autres fonctions

        kind = routine['token']

        if kind == 'method':
            # this = argument 0
            self.addLocalSymbol('this', self.nameClass, 'argument')

        for param in routine['parameters']:
            self.addLocalSymbol(param['name']['token'], param['type']['token'], 'argument')

        nlocals = 0
        for vd in routine['instructions']['variables']:
            for n in vd['names']:
                self.addLocalSymbol(n['token'], vd['type']['token'], 'local')
                nlocals += 1

        self.write(f"function {self.nameClass}.{routine['name']['token']} {nlocals}")

        if kind == 'constructor':
            nfields = len([s for s in self.symbolClassTable if s['kind'] == 'this'])
            self.write(f"push constant {nfields}")
            self.write("call Memory.alloc 1")
            self.write("pop pointer 0")
        elif kind == 'method':
            self.write("push argument 0")
            self.write("pop pointer 0")

        for inst in routine['instructions']['statements']:
            self.statement(inst)

    def statement(self, inst):
        """
        statement : letStatements|ifStatement|whileStatement|doStatement|returnStatement
        """
        match inst.get('token', inst['type']):
            case 'let':
                self.letStatement(inst)
            case 'if':
                self.ifStatement(inst)
            case 'while':
                self.whileStatement(inst)
            case 'do':
                self.doStatement(inst)
            case 'return':
                self.returnStatement(inst)
            case _:
                self.error(f"Statement invalide: {inst}")

    def letStatement(self, inst):
        """
        {'line':line, 'col': col,'type': 'let',
        'variable': varName, 'indice': expression, 'valeur': expression
        """
        name = inst['variable']['token']
        var = self.find(name)
        if var is None:
            self.error(f"Variable inconnue: {name}")

        if inst['indice'] is not None:
            # let a[i] = v  pcq   adresse = a + i
            self.write(f"push {var['kind']} {var['index']}")
            self.expression(inst['indice'])
            self.write("add")
            self.expression(inst['valeur'])
            self.write("pop temp 0")
            self.write("pop pointer 1")
            self.write("push temp 0")
            self.write("pop that 0")
        else:
            self.expression(inst['valeur'])
            self.write(f"pop {var['kind']} {var['index']}")

    def ifStatement(self, inst):
        """
        {'line':line, 'col': col,
        'type': 'if', 'condition': expression, 'true': [instruction],
        'false': [instruction]}
        """
        labelElse = self.newLabel()
        labelEnd = self.newLabel()

        self.expression(inst['condition'])
        self.write("not")
        self.write(f"if-goto {labelElse}")
        for s in inst['ifcontent']:
            self.statement(s)
        self.write(f"goto {labelEnd}")
        self.write(f"label {labelElse}")
        if inst['elsecontent'] is not None:
            for s in inst['elsecontent']:
                self.statement(s)
        self.write(f"label {labelEnd}")

    def whileStatement(self, inst):
        """
        {'line':line, 'col': col,
        'type': 'while', 'condition': expression,
        'instructions': [instruction]}
        """
        labelStart = self.newLabel()
        labelEnd = self.newLabel()

        self.write(f"label {labelStart}")
        self.expression(inst['condition'])
        self.write("not")
        self.write(f"if-goto {labelEnd}")
        for s in inst['statements']:
            self.statement(s)
        self.write(f"goto {labelStart}")
        self.write(f"label {labelEnd}")

    def doStatement(self, inst):
        """
        {'line':line, 'col': col,
        'type': 'do', 'classvar': className ou varName,
        'name': subroutineName, 'argument': [expression]}
        """

        self.subroutineCall(inst['subroutine'])
        self.write("pop temp 0")

    def returnStatement(self, inst):
        """
        {'line':line, 'col': col, 'type': 'return', 'valeur': expression}
        """
        if inst['valeur'] is None:
            self.write("push constant 0")
        else:
            self.expression(inst['valeur'])
        self.write("return")

    def expression(self, exp):
        """
        [term op ...]
            avec op : '+'|'-'|'*'|'/'|'&'|'|'|'<'|'>'|'='
        """
        ops = {'+': 'add', '-': 'sub', '&': 'and', '|': 'or',
               '<': 'lt', '>': 'gt', '=': 'eq',
               '*': 'call Math.multiply 2', '/': 'call Math.divide 2'}
        content = exp['content']
        self.term(content[0])
        for i in range(1, len(content), 2):
            self.term(content[i + 1])
            self.write(ops[content[i]['token']])

    def term(self, t):
        """
        {'line':line, 'col': col,
        'type': 'int'| 'string'| 'constant'| 'varName'|'call'| 'expression'|'-'|'~',
         'indice':expression, 'subroutineCall': subroutineCall}
        """
        x = t['term']
        kind = x['type']

        if kind == 'expression':
            self.expression(x)
        elif kind == 'unaryop':
            self.term(x['term'])
            self.write("neg" if x['op']['token'] == '-' else "not")
        elif kind == 'variable':  # a[i]
            var = self.find(x['name']['token'])
            if var is None:
                self.error(f"Variable inconnue: {x['name']['token']}")
            self.write(f"push {var['kind']} {var['index']}")
            self.expression(x['content'])
            self.write("add")
            self.write("pop pointer 1")
            self.write("push that 0")
        elif kind == 'subroutinecall':
            self.subroutineCall(x)
        elif kind == 'IntegerConstant':
            self.write(f"push constant {x['token']}")
        elif kind == 'StringConstant':
            s = x['token']
            self.write(f"push constant {len(s)}")
            self.write("call String.new 1")
            for c in s:
                self.write(f"push constant {ord(c)}")
                self.write("call String.appendChar 2")
        elif x['token'] == 'true':
            self.write("push constant 0")
            self.write("not")
        elif x['token'] in ('false', 'null'):
            self.write("push constant 0")
        elif x['token'] == 'this':
            self.write("push pointer 0")
        else:  # simple varName
            var = self.find(x['token'])
            if var is None:
                self.error(f"Variable inconnue: {x['token']}")
            self.write(f"push {var['kind']} {var['index']}")

    def subroutineCall(self, call):
        """
        {'line':line, 'col': col, 'classvar': className ou varName,
        'name': subroutineName, 'argument': [expression]}
        """
        name = call['subroutineCall']['token']
        cls = call['classname']
        args = call['expressionList']['content']
        nargs = len(args)

        if cls is None:
            self.write("push pointer 0")
            nargs += 1
            fullname = f"{self.nameClass}.{name}"
        else:
            var = self.find(cls)
            if var is not None:
                self.write(f"push {var['kind']} {var['index']}")
                nargs += 1
                fullname = f"{var['type']}.{name}"
            else:
                fullname = f"{cls}.{name}"

        for a in args:
            self.expression(a)
        self.write(f"call {fullname} {nargs}")

    def error(self, message=''):
        print(f"SyntaxError: {message}")
        exit()

    def write(self, line):
        self.vmfile.write(line + '\n')

    def newLabel(self):
        self.labelCount += 1
        return f"Label{self.labelCount}"

    def find(self, name):
        for table in (self.symbolRoutineTable, self.symbolClassTable):
            for s in table:
                if s['name'] == name:
                    return s
        return None

    def addRoutineVar(self, name, type, kind):
        index = len([s for s in self.symbolRoutineTable if s['kind'] == kind])
        self.symbolRoutineTable.append({'name': name, 'type': type, 'kind': kind, 'index': index})

    def statements(self, liste):
        for inst in liste:
            self.statement(inst)

if __name__ == '__main__':
    file = sys.argv[1]
    print('-----debut')
    generator = Generator(file)
    generator.jackclass()
    print('-----fin')