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
            vardec.extends(self.classVarDec())
            
        while self.lexer.look()['token'] != '}':
            subroutine.append(self.subroutineDec())
        self.process('}') 
        print("aaa")
        return {'line' : line, 'col' : col,'name':name, 'type':'class', 'vardec':vardec,'subroutine':subroutine}

    def classVarDec(self)-> list: 
        """
        classVarDec: ('static'| 'field') type varName (',' varName)* ';'
        """
        var = []
        line = self.lexer.look()['line']
        col = self.lexer.look()['col']
        kind = self.process(self.lexer.look()['token'])
        if kind =='field':
            kind = 'this'
        type = self.type()
        varname = self.varName()
        var.append({'line':line,'col':col,'name':varname,'kind':kind,'type':type})
        while self.lexer.look() == ',':
            self.process(',') 
            varname =self.varName()
            var.append({'line':line,'col':col,'name':varname,'kind':kind,'type':type})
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



        functiontype = self.process()
        returntype = self.type()
        name = self.subroutineName()
        self.process('(') 
        self.parameterList() #########################################################
        self.process(')') 
        instructions = self.subroutineBody()
        return {'type':functiontype,'return':returntype,'name':name} ###########################

    def parameterList(self):
        """
        parameterList: ((type varName) (',' type varName)*)?
        """
        return 'Todo'

    def subroutineBody(self):
        """
        subroutineBody: '{' varDec* statements '}'
        """
        return 'Todo'

    def varDec(self):
        """
        varDec: 'var' type varName (',' varName)* ';'
        """

    def className(self):
        """
        className: identifier
        """
        name = self.lexer.look()
        self.process()
        return name

    def subroutineName(self):
        """
        subroutineName: identifier
        """
        return 'Todo'

    def varName(self):
        """
        varName: identifier
        """
        return 'Todo'

    def statements(self):
        """
        statements : statements*
        """
        return 'Todo'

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
        type='let'
        self.keyword() ########################################
        name=self.varName()
        if self.lexer.next()=='[':
            self.process('[') 
            ind_expression=self.expression()
            self.process(']') 
        self.process('=') 
        val_expression=self.expression()
        self.process(';') 
        return {'line':line,'col':col,'type':type,'variable':name,'indice':ind_expression,'valeur':val_expression}

    def ifStatement(self):
        """
        ifStatement : 'if' '(' expression ')' '{' statements '}' ('else' '{' statements '}')?
        """
        line = self.lexer.look()['line']
        col = self.lexer.look()['col']
        type='if'
        self.keyword() #########################################
        self.process('(') 
        expression =self.expression()
        self.process(')') 
        self.process('{') 
        true = self.statements()
        self.process('}')
        if self.lexer.next()=='else':
            self.keyword() #####################################
            self.process('{') 
            false = self.statements()
            self.process('}')
        return {'line':line,'col':col,'type':type,'condition':expression,'true':true,'false':false}

    def whileStatement(self):
        """
        whileStatement : 'while' '(' expression ')' '{' statements '}'
        """
        line = self.lexer.look()['line']
        col = self.lexer.look()['col']
        type='while'
        self.keyword() #########################################
        self.process('(') 
        condition = self.expression()
        self.process(')') 
        self.process('{')
        instructions=self.statements()
        self.process('}')
        return {'line':line,'col':col,'type':type,'condition':condition,'instructions':instructions}

    def doStatement(self): ###################################################
        """
        doStatement : 'do' subroutineCall ';'
        """

        return 'Todo'

    def returnStatement(self):
        """
        returnStatement : 'return' expression? ';'
        """
        line = self.lexer.look()['line']
        col = self.lexer.look()['col']
        type='return'
        self.keyword()
        if self.lexer.look()['token']=='term':
            valeur =self.expression()
        self.process() #;
        return {'line':line,'col':col,'type':type,'valeur':valeur}

    def expression(self):
        """
        expression : term (op term)*
        """
        return 'Todo'

    def term(self): ####################################################
        """
        term : integerConstant|stringConstant|keywordConstant
                |varName|varName '[' expression ']'|subroutineCall
                | '(' expression ')' | unaryOp term
        """
        line = self.lexer.look()['line']
        col = self.lexer.look()['col']
        return 'Todo'

    def subroutineCall(self):
        """
        subroutineCall : subroutineName '(' expressionList ')'
                | (className|varName) '.' subroutineName '(' expressionList ')'
        Attention : l'analyse syntaxique ne peut pas distingué className et varName.
            Nous utiliserons la balise <classvarName> pour (className|varName)
        """
        return 'Todo'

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


if __name__ == "__main__":
    file = sys.argv[1]
    print('-----debut')
    parser = Parser(file)
    arbre = parser.jackclass()
    print(arbre)
    todot = todot.Todot(file)
    todot.todot(arbre)
    print('-----fin')
