import sys
import Lexer
import todot


class Parser:
    """No comment"""

    def __init__(self, file):
        self.lexer = Lexer.Lexer(file)

    def jackclass(self):
        """
        class: 'class' className '{' classVarDec* subroutineDec* '}'
        """
        line = self.lexer.look()['line']
        col = self.lexer.look()['col']
        self.process('class')
        name = self.className()
        
        self.process('{') 
        vardec=[]
        subroutine=[]
        while self.lexer.look()['token'] in ('static','field'):
            vardec.append(*self.classVarDec())
            
        while self.lexer.look()['token'] != '}':
            subroutine.append(self.subroutineDec())
        self.process('}') 
        return {'line' : line, 'col' : col,'name':name, 'type':'class', 'vardec':vardec,'subroutine':subroutine}

    def classVarDec(self)-> list: 
        """
        classVarDec: ('static'| 'field') type varName (',' varName)* ';'
        """
        var = []
        line = self.lexer.look()['line']
        col = self.lexer.look()['col']
        token = self.process()
        kind = token['type']
        t = token['token']
        if kind =='field':
            kind = 'this'
        wordtype = self.type()
        varname = self.varName()
        var.append({'line':line,'col':col,'name':varname,'kind':kind,'type':type})
        while self.lexer.look() == ',':
            self.process(',') 
            varname =self.varName()
            var.append({'line':line,'col':col,'name':varname, 'token': t, 'kind':kind,'type':type})
        self.process(';')
        return var

    def type(self): ################################################################
        """
        type: 'int'|'char'|'boolean'|className
        """
        return self.process()['token']


    def subroutineDec(self)-> list:
        """
        subroutineDec: ('constructor'| 'function'|'method') ('void'|type)
        subroutineName '(' parameterList ')' subroutineBody
        """
        line = self.lexer.look()['line']
        col = self.lexer.look()['col']
        if not (self.lexer.look()["token"] in ('constructor', 'function','method')):
            #raise(Exception("Pas de type de fonction"))
            pass


        token = self.process()
        functiontype = token['type']
        t = token['token']
        returntype = self.type()
        name = self.subroutineName()
        self.process('(') 
        parameters = self.parameterList() 
        self.process(')') 
        instructions = self.subroutineBody()
        return {'type': functiontype, 'return': returntype, 'name':name, 'token': t, 'parameters': parameters}

    def parameterList(self):
        """
        parameterList: ((type varName) (',' type varName)*)?
        """
        var = []
        if self.lexer.look()['token']!=')':

            var.append(
                {'type':self.type(),'name': self.varName()}
            )
            while self.lexer.look()['token']==',':
                self.process(",")
                var.append(
                {'type':self.type(),'name': self.varName()}
                )
        return var

    def subroutineBody(self):
        """
        subroutineBody: '{' varDec* statements '}'
        """
        var = []
        self.process("{")
        while self.lexer.look()['token'] == 'var':
            var.append(self.varDec())# var
        statements = self.statements()#while, if, let etc
        self.process("}")
        
        return {'variables': var, 'statements': statements}

    def varDec(self):
        """
        varDec: 'var' type varName (',' varName)* ';'
        """
        self.process() # "var" donc on s'en fiche 
        var = {'type': self.type(), 'names': [self.varName()]}

        while self.lexer.look()['token'] == ',':
            self.process(",")
            var['names'] += self.varName()
        self.process(";")
        return var

    def className(self):
        """
        className: identifier
        """

        return self.process()['token']

    def subroutineName(self):

        return self.process()['token']

    def varName(self):
        """
        varName: identifier
        """
        return self.process()['token']

    def statements(self):
        """
        statements : statements*
        """
        s = []
        while self.lexer.look()['token'] in ('let', 'if', 'while', 'do', 'return'):
            s.append(self.statement())
        return s

    def statement(self):
        """
        statement : letStatements|ifStatement|whileStatement|doStatement|returnStatement
        """
        match self.lexer.next():
            case 'let':
                res =self.letStatement()
            case 'if':
                res =self.ifStatement()
            case 'while':
                res =self.whileStatement()
            case 'do':
                res =self.doStatement()
            case 'return':
                res =self.returnStatement()
        return res

    def letStatement(self):
        """
        letStatement : 'let' varName ('[' expression ']')? '=' expression ';'
        """
        line = self.lexer.look()['line']
        col = self.lexer.look()['col']

        token = self.process("let")
        statementtype = token['type']
        t = token['token']
        name = self.varName()

        ind_expression = None
        if self.lexer.next()=='[':
            self.process('[') 
            ind_expression=self.expression()
            self.process(']') 
        self.process('=') 
        val_expression=self.expression()
        self.process(';') 
        return {'line': line, 'col': col, 'type': statementtype, 'token': t, 'variable': name, 'indice': ind_expression, 'valeur': val_expression}

    def ifStatement(self):
        """
        ifStatement : 'if' '(' expression ')' '{' statements '}' ('else' '{' statements '}')?
        """
        line = self.lexer.look()['line']
        col = self.lexer.look()['col']


        token = self.process("if")
        statementtype = token['type']
        t = token['token']

        self.process('(') 
        expression = self.expression()
        self.process(')') 
        self.process('{') 
        statements = self.statements()
        self.process('}')
        elsestatements = None
        if self.lexer.next()=='else':
            self.process("else")
            self.process('{') 
            elsestatements = self.statements()
            self.process('}')
        
        return {'line':line,'col':col,'type':statementtype, 'token': t, 'condition':expression,'ifcontent':statements,'elsecontent':elsestatements}

    def whileStatement(self):
        """
        whileStatement : 'while' '(' expression ')' '{' statements '}'
        """
        line = self.lexer.look()['line']
        col = self.lexer.look()['col']

        token = self.process("while")
        wordtype = token['type']
        t = token['token']

        self.process('(') 
        condition = self.expression()
        self.process(')') 
        self.process('{')
        statements=self.statements()
        self.process('}')
        return {'line':line,'col':col,'type':wordtype, 'token': t, 'condition':condition,'statements':statements}

    def doStatement(self):
        """
        doStatement : 'do' subroutineCall ';'
        """
        self.process("do")
        sub = self.subroutineCall()
        self.process(";")

        return {'type': 'do', 'subroutine': sub}

    def returnStatement(self):
        """
        returnStatement : 'return' expression? ';'
        """
        line = self.lexer.look()['line']
        col = self.lexer.look()['col']

        token = self.process("return")
        wordtype = token['type']
        t = token['token']
        
        
        if self.lexer.look()['token']!=';':
            valeur = self.expression()
        self.process(";")
        return {'line':line,'col':col,'type':wordtype, 'token': t, 'valeur':valeur}

    def expression(self) -> list:
        """
        expression : term (op term)*
        """
        expression = []
        expression.append(self.term())
        while self.lexer.look()['token'] in ('+', '-', '*', '/', '&', '|', '<', '>', '='):
            expression += [
                self.op(),
                self.term()]
        return {'type':'expression', 'content': expression}

    def term(self):
        """
        term : integerConstant|stringConstant|keywordConstant
                |varName|varName '[' expression ']'|subroutineCall
                | '(' expression ')' | unaryOp term
        """
        line = self.lexer.look()['line']
        col = self.lexer.look()['col']

        if token['type'] in ('IntegerConstant', 'StringConstant', 'KeywordConstant'):
            token = self.process()
        elif token['token'] in ('true','false','null','this'):
            token = self.KeywordConstant()
        elif token['token'] == '(':
            self.process('(')
            token = self.expression()
            self.process(')')
        elif token['token'] in ('-', '~'):
            token = self.unaryOp() # J'ai deplacé le self.term() dans self.unaryop

        elif self.lexer.look2()['token'] == '[':
            varname = self.varName()
            self.process('[')
            token = { 'type': 'variable', 'name': varname, 'content': self.expression()}
            self.process(']')
        elif self.lexer.look2()['token'] in ('(','.'):
            token = self.subroutineCall()
        else:
            token = self.varName()
        return {'type':'term', 'term': token } #type = term parce que on a deja le type du term dans le token, je pense que c'est inutile de le mettre deux fois

    def subroutineCall(self):
        """
        subroutineCall : subroutineName '(' expressionList ')'
                | (className|varName) '.' subroutineName '(' expressionList ')'
        Attention : l'analyse syntaxique ne peut pas distingué className et varName.
            Nous utiliserons la balise <classvarName> pour (className|varName)
        """
        
        
        if self.lexer.look2()['token'] == '.':
            name = self.process()
            self.process(".")
        sub = self.subroutineName()
        self.process("(")
        ex = self.expressionList()
        self.process(")")

        return {'type': "subroutinecall", 'subroutineCall': sub, 'classname':name['token'], 'expressionList': ex }

    def expressionList(self):
        """
        expressionList : (expression (',' expression)*)?
        """
        return 'Todo'

    def op(self):
        """
        op : '+'|'-'|'*'|'/'|'&'|'|'|'<'|'>'|'='
        """

    def unaryOp(self):
        """
        unaryop : '-'|'~'
        """
        return 'Todo'

    def KeywordConstant(self):
        """
        KeyWordConstant : 'true'|'false'|'null'|'this'
        """

    def process(self, stri = ""):
        token = self.lexer.next()
        if (token is not None and (token['token'] == stri or stri == "")):
            return token
        else:
            self.error(token)

    def error(self, token):
        if token is None:
            print("Syntax error: end of file")
        else:
            #raise(Exception(f"SyntaxError (line={token['line']}, col={token['col']}): {token['token']}"))
            print(f"SyntaxError (line={token['line']}, col={token['col']}): {token['token']}")
        #exit()

def printarbre(arbre,depth = 0):
    if type(arbre) == dict:
        for key,item in arbre.items():
            print(f"{"\t" * depth}{key}:"+"{")
            printarbre(item,depth+1)
            print("\t" * depth+"}")
        return
    elif type(arbre) == list:

        for branche in arbre:
            for key,item in branche.items():
                print(f"{"\t" * depth}{key}:"+"{")
                printarbre(item,depth+1)
                print("\t" * depth+ "}")
        return
    print("\t" * depth,arbre)


if __name__ == "__main__":
    file = sys.argv[1]
    print('-----debut')
    parser = Parser(file)
    arbre = parser.jackclass()
    printarbre(arbre)
    todot = todot.Todot(file)
    todot.todot(arbre)
    print('-----fin')
