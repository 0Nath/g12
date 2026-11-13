import sys
import Lexer


class ParserXML:
    """No comment"""

    def __init__(self, file):
        self.lexer = Lexer.Lexer(file)
        self.xml = open(file[0:-5] + ".xml", "w")
        self.xml.write('<?xml version="1.0" encoding="UTF-8"?>')

    def jackclass(self):
        #class: 'class' className '{' classVarDec* subroutineDec* '}'
        self.xml.write("<class>\n")
        self.process("class")
        self.className()
        self.process("{")
        while self.lexer.look()['token'] in ('static','field'):
            self.classVarDec()
        while self.lexer.look()['token'] != '}':
            self.subroutineDec()
        self.process("}")
        self.xml.write("</class>\n")

    def classVarDec(self):
        #classVarDec: ('static'| 'field') type varName (',' varName)* ';'
        self.xml.write("<classVarDec>\n")
        self.process()
        self.type()
        self.varName()
        while self.lexer.look()['token'] == ',':
            self.process(",")
            self.varName()
        self.process(";")
        self.xml.write("</classVarDec>\n")

    def type(self):
        #type 'int'|'char'|'boolean'|className
        self.xml.write("<type>\n")
        if self.lexer.look()['type'] == 'identifier':
            self.className()
        else:
            self.process()
        self.xml.write("</type>\n")

    def subroutineDec(self):
        #subroutineDec: ('constructor'| 'function'|'method') ('void'|type)
        #subroutineName '(' parameterList ')' subroutineBody
        self.xml.write("<subroutineDec>\n")
        self.process()
        if self.lexer.look()['token'] == 'void':
            self.process('void')
        else:
            self.type()
        self.subroutineName()
        self.process("(")
        self.parameterList()
        self.process(")")
        self.subroutineBody()
        self.xml.write("</subroutineDec>\n")



    def parameterList(self):
        """
        parameterList: ((type varName) (',' type varName)*)?
        """
        self.xml.write("<parameterList>\n")
        if self.lexer.look()['token']!=')':
            self.type()
            self.varName()
            while self.lexer.look()['token']==',':
                self.process(",")
                self.type()
                self.varName()
        self.xml.write("</parameterList>\n")

    def subroutineBody(self):
        """
        subroutineBody: '{' varDec* statements '}'
        """
        self.xml.write("<subroutineBody>\n")
        self.process("{")
        while self.lexer.look()['token'] == 'var':
            self.varDec()
        self.statements()
        self.process("}")
        self.xml.write("</subroutineBody>\n")

    def varDec(self):
        """
        varDec: 'var' type varName (',' varName)* ';'
        """
        self.xml.write("<varDec>\n")
        self.process()
        self.type()
        self.varName()
        while self.lexer.look()['token'] == ',':
            self.process(",")
            self.varName()
        self.process(";")
        self.xml.write("</varDec>\n")

    def className(self):
        """
        className: identifier
        """
        self.xml.write("<className>\n")
        self.process() #identifier
        self.xml.write("</className>\n")

    def subroutineName(self):
        """
        subroutineName: identifier
        """
        self.xml.write("<subroutineName>\n")
        self.process() #identifier
        self.xml.write("</subroutineName>\n")

    def varName(self):
        """
        varName: identifier
        """
        self.xml.write("<varName>\n")
        self.process() #identifier
        self.xml.write("</varName>\n")

    def statements(self):
        """
        statements : statements*
        """
        self.xml.write("<statements>\n")
        while self.lexer.look()['token'] in ('let', 'if', 'while', 'do', 'return'):
            self.statement()
        self.xml.write("</statements>\n")

    def statement(self):
        """
        statement : letStatements|ifStatement|whileStatement|doStatement|returnStatement
        """
        self.xml.write("<statement>\n")
        match self.lexer.look()['token']:
            case 'let':
                self.letStatement()
            case 'if':
                self.ifStatement()
            case 'while':
                self.whileStatement()
            case 'do':
                self.doStatement()
            case 'return':
                self.returnStatement()
        self.xml.write("</statement>\n")

    def letStatement(self):
        """
        letStatement : 'let' varName ('[' expression ']')? '=' expression ';'
        """
        self.xml.write("<letStatement>\n")
        self.process("let")
        self.varName()
        if self.lexer.look()['token']=='[':
            self.process("[")
            self.expression()
            self.process("]")
        self.process("=")
        self.expression()
        self.process(";")
        self.xml.write("</letStatement>\n")

    def ifStatement(self):
        """
        ifStatement : 'if' '(' expression ')' '{' statements '}' ('else' '{' statements '}')?
        """
        self.xml.write("<ifStatement>\n")
        self.process("if")
        self.process("(")
        self.expression()
        self.process(")")
        self.process("{")
        self.statements()
        self.process("}")
        if self.lexer.look()['token']=='else':
            self.process("else")
            self.process("{")
            self.statements()
            self.process("}")
        self.xml.write("</ifStatement>\n")

    def whileStatement(self):
        """
        whileStatement : 'while' '(' expression ')' '{' statements '}'
        """
        self.xml.write("<whileStatement>\n")
        self.process("while")
        self.process("(")
        self.expression()
        self.process(")")
        self.process("{")
        self.statements()
        self.process("}")
        self.xml.write("</whileStatement>\n")

    def doStatement(self):
        """
        doStatement : 'do' subroutineCall ';'
        """
        self.xml.write("<doStatement>\n")
        self.process("do")
        self.subroutineCall()
        self.process(";")
        self.xml.write("</doStatement>\n")

    def returnStatement(self):
        """
        returnStatement : 'return' expression? ';'
        """
        self.xml.write("<returnStatement>\n")
        self.process("return")
        if self.lexer.look()['token']!=';': 
            self.expression()
        self.process(";")
        self.xml.write("</returnStatement>\n")

    def expression(self):
        """
        expression : term (op term)*
        """
        self.xml.write("<expression>\n")
        self.term()
        while self.lexer.look()['token'] in ('+', '-', '*', '/', '&', '|', '<', '>', '='):
            self.op()
            self.term()
        self.xml.write("</expression>\n")

    def term(self):
        """
        term : integerConstant|stringConstant|keywordConstant
                |varName|varName '[' expression ']'|subroutineCall
                | '(' expression ')' | unaryOp term
        """
        self.xml.write("<term>\n")
        token = self.lexer.look()
        if token['type'] in ('IntegerConstant', 'StringConstant', 'KeywordConstant'):
            self.process()
        elif token['token'] in ('true','false','null','this'):
            self.KeywordConstant()
        elif token['token'] == '(':
            self.process('(')
            self.expression()
            self.process(')')
        elif token['token'] in ('-', '~'):
            self.unaryOp()
            self.term()
        elif self.lexer.look2()['token'] == '[':
            self.varName()
            self.process('[')
            self.expression()
            self.process(']')
        elif self.lexer.look2()['token'] in ('(','.'):
            self.subroutineCall()
        else:
            self.varName()
        self.xml.write("</term>\n")

    def subroutineCall(self):
        """
        subroutineCall : subroutineName '(' expressionList ')'
                | (className|varName) '.' subroutineName '(' expressionList ')'
        Attention : l'analyse syntaxique ne peut pas distingué className et varName.
            Nous utiliserons la balise <classvarName> pour (className|varName)
        """
        self.xml.write("<subroutineCall>\n")
        if self.lexer.look2()['token'] == '.':
            self.xml.write("<classvarName>\n")
            self.process()
            self.xml.write("</classvarName>\n")
            self.process(".")
        self.subroutineName()
        self.process("(")
        self.expressionList()
        self.process(")")
        self.xml.write("</subroutineCall>\n")

    def expressionList(self):
        """
        expressionList : (expression (',' expression)*)?
        """
        self.xml.write("<expressionList>\n")
        if self.lexer.look()['token'] != ")":
            self.expression()
            while self.lexer.look()['token'] == ",":
                self.process(",")
                self.expression()

        self.xml.write("</expressionList>\n")

    def op(self):
        """
        op : '+'|'-'|'*'|'/'|'&'|'|'|'<'|'>'|'='
        """
        self.xml.write("<op>\n")
        self.process()
        self.xml.write("</op>\n")

    def unaryOp(self):
        """
        unaryop : '-'|'~'
        """
        self.xml.write("<unaryop>\n")
        self.process()
        self.xml.write("</unaryop>\n")

    def KeywordConstant(self):
        """
        KeyWordConstant : 'true'|'false'|'null'|'this'
        """
        self.xml.write("<KeyWordConstant>\n")
        self.process()
        self.xml.write("</KeyWordConstant>\n")

    def process(self,name = None):
        token = self.lexer.next()
        print(token)
        if (token is not None and (name is None or name == token['token'])):

            self.xml.write(f"<{token['type']}>{token['token']}</{token['type']}>\n")
        else:
            self.error(token)

    def error(self, token):
        if token is None:
            print("Syntax error: end of file")
        else:
            print(f"SyntaxError (line={token['line']}, col={token['col']}): {token['token']}")
            raise(Exception())
        exit()



if __name__ == "__main__":
    #file = sys.argv[1]
    file = "code.jack"
    print('-----debut')
    parser = ParserXML(file)
    parser.jackclass()
    print('-----fin')
