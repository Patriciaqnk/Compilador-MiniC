%{
#include "contexto.tab.h"
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int errores = 0;
void error();
%}
%x COMENT
digito              [0-9]
letra               [a-zA-Z]		    
escape 		    (\\\"|\\\\|\\n|\\t|\\r)
%%
\"([^"\n\\]|{escape})*\"		    yylval.lexema = strdup(yytext); return STRING;
"\n"                                        {yylineno++;}
[ \r\t]+                                    ;
"var"                                       return VAR;
"const"                                     return CONST;
"int"                                       return INT;
"if"    				    return IF;
"else"					    return ELSE;
"while"					    return WHILE;
"for"						return FOR;
"do"					    return DO;
"print"					    return PRINT;
"read"					    return READ;
({letra}|_)({letra}|{digito}|_)*            {if(yyleng > 32){
						error("ID demasiado largo");
					    }else{
					    	yylval.lexema = strdup(yytext);
					    	return ID;}}
{digito}+           	            	    {if(atol(yytext) > pow(2,31)) {error("número demasiado grande");}else{yylval.lexema=strdup(yytext);return INTLITERAL;}}
"("                                         return LPAREN;		
")"                                         return RPAREN;
";"                                         return SEMICOLON;
","                                         return COMMA;
"="                                         return ASSIGNOP;
"+"                                         return PLUSOP;
"-"                                         return MINUSOP;
"*"					    return MULTOP;
"/"					    return DIVOP;
"{"                                         return LLLAVE;		
"}"                                         return RLLAVE;
"?"					    return INTER;
":"                                         return DOSPUNTO;
"<"						return MENOR;
">"						return MAYOR;
"<=" 					return MENORI;
">=" 					return MAYORI;
"==" 					return IGUAL;
"!=" 					return NOTIGUAL;
"//".*					    {}
"/*"					    {BEGIN(COMENT);}
<COMENT>.|\n				    {}
<COMENT>"*/"      			    {BEGIN (INITIAL);}
.					    {error("Carácter inválido");}
%%

void error(char *mensaje_error)
{
fprintf(stderr,"Error en la línea %d: <%s>, %s\n",yylineno,yytext, mensaje_error);
errores++;
}
