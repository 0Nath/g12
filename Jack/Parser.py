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
            vardec.extend(self.classVarDec())
            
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
        t = token['token']
        kind = t
        if kind =='field':
            kind = 'this'
        wordtype = self.type()
        varname = self.varName()
        var.append({'line':line,'col':col,'name':varname, 'token':t, 'kind':kind,'type':wordtype})
        while self.lexer.look()['token'] == ',':
            self.process(',') 
            varname =self.varName()
            var.append({'line':line,'col':col,'name':varname, 'token': t, 'kind':kind,'type':wordtype})
        self.process(';')
        return var

    def type(self): ################################################################
        """
        type: 'int'|'char'|'boolean'|className
        """
        return self.process()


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
        return {'type': functiontype, 'return': returntype, 'name':name, 'token': t, 'parameters': parameters, 'instructions': instructions}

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
            var['names'].append(self.varName())
        self.process(";")
        return var

    def className(self):
        """
        className: identifier
        """

        return self.process()

    def subroutineName(self):

        return self.process()

    def varName(self):
        """
        varName: identifier
        """
        return self.process()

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
        token = self.lexer.look()
        match token['token']:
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
            case _:
                raise(KeyError(f"Statement invalide: {token}"))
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
        if self.lexer.look()['token'] == '[':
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
        if self.lexer.look()['token'] == 'else':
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
        
        valeur = []
        if self.lexer.look()['token']!=';':
            valeur = self.expression()
        self.process(";")
        if valeur == []:
            valeur = None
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


        token = self.lexer.look()
        nxt = self.lexer.look2()
        if token['type'] in ('IntegerConstant', 'StringConstant', 'KeywordConstant'):
            token = self.process()
        elif token['token'] in ('true','false','null','this'):
            token = self.KeywordConstant()
        elif token['token'] == '(':
            self.process('(')
            token = self.expression()
            self.process(')')
        elif token['token'] in ('-', '~'):
            op = self.unaryOp()
            token = {'type': 'unaryop', 'op': op, 'term': self.term()}
        elif self.lexer.look2()['token'] == '[':
            varname = self.varName()
            self.process('[')
            token = { 'type': 'variable', 'name': varname, 'content': self.expression()}
            self.process(']')
        elif nxt['token'] in ('(','.'):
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
        else:
            name = {'token': None}
        sub = self.subroutineName()
        self.process("(")
        ex = self.expressionList()
        self.process(")")

        return {'type': "subroutinecall", 'subroutineCall': sub, 'classname':name['token'], 'expressionList': ex }

    def expressionList(self):
        """
        expressionList : (expression (',' expression)*)?
        """
        
        expressions = []
        if self.lexer.look()['token'] != ")":
            expressions.append(self.expression())
            while self.lexer.look()['token'] == ",":
                self.process(",")
                expressions.append(self.expression())

        
        return {'type': 'expressionlist', 'content':expressions}

    def op(self):
        """
        op : '+'|'-'|'*'|'/'|'&'|'|'|'<'|'>'|'='
        """
        return self.process()

    def unaryOp(self):
        """
        unaryop : '-'|'~'
        """
        return self.process()

    def KeywordConstant(self):
        """
        KeyWordConstant : 'true'|'false'|'null'|'this'
        """
        return self.process()


    def process(self, stri = ""):
        token = self.lexer.next()
        if (token is not None and (token['token'] == stri or stri == "")):
            return token
        else:
            self.error(token)

    def error(self, token):
        if token is None:
            raise(Exception("Syntax error: end of file"))
        else:
            raise(Exception(f"SyntaxError (line={token['line']}, col={token['col']}): {token['token']}"))




if __name__ == "__main__":
    file = sys.argv[1]
    print('-----debut')
    parser = Parser(file)
    arbre = parser.jackclass()
    print(arbre)
    todot = todot.Todot(file)
    todot.todot(arbre)
    print('-----fin')
