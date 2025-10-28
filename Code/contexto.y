%{
#include<stdio.h>
#include <string.h>
#include <stdlib.h>

#include "contexto.tab.h"
#include "listaSimbolos.h"
#include "listaCodigo.h"
Lista tablaSimb;
extern int errores;
int contCadenas=1;
int contadorEtiquetas=1;
char registros[10];
typedef enum{T_INT} tipoDato;
tipoDato t;

void yyerror();
void main();
extern int yylex();
int perteneceTabla(char* nombre);
int esConstante(char* nombre);
void insertarTablaString(char* lexema,int num);
void insertaIdentificador(char* iden,int valor, Tipo tipo);
void imprimirTablaS();
void imprimirLC(ListaC codigo);

void inicializaRes();
void liberaRes(char *reg);
char *nuevoTemp();
char *obtenerEtiqueta();
char *obtenerString();
int analisis_sin_errores();
char* concatena(char* c, char* reg);
void store(ListaC c, char* c1, ListaC c2);
void syscall(ListaC c);
void imprimir(ListaC c, char* c1);
void operacion(ListaC c, ListaC c1, ListaC c2, char* op);
void beqz(ListaC c, char* etiqueta, ListaC c2);
void branch(ListaC c, char* etiqueta);
void etiquetas(ListaC c, char* etiqueta);
extern char *yytext;
extern int yylineno;

%}

%union{
char *lexema;
ListaC codigo;
}


%code requires {
 #include "listaCodigo.h"
}

%token VAR CONST IF ELSE WHILE PRINT READ LPAREN RPAREN SEMICOLON ASSIGNOP LLLAVE RLLAVE INTER DOSPUNTO COMMA DO MENOR MAYOR MENORI MAYORI IGUAL NOTIGUAL FOR
%token <lexema> INTLITERAL STRING ID INT 

%type <codigo> expression constlist statementlist statement printlist printitem readlist tipo declarations varlist expression_relacional for_incremento
%left PLUSOP MINUSOP
%left MULTOP DIVOP
%left UMENOS
%nonassoc MENOR MAYOR MENORI MAYORI IGUAL NOTIGUAL

%expect 1
%%
program : {tablaSimb=creaLS();inicializaRes();} ID LPAREN RPAREN LLLAVE declarations statementlist RLLAVE 	{
													if(analisis_sin_errores()) {
														imprimirTablaS();
														
														concatenaLC($6,$7);
														imprimirLC($6);
														liberaLC($6);
														liberaLC($7);
													}
													liberaLS(tablaSimb);
													}
	;
	
declarations : declarations VAR tipo varlist SEMICOLON		   {
									if(analisis_sin_errores()){
									    $$=$1;
									    
									    concatenaLC($$,$4);
									    liberaLC($4);
									}
            }   	
 	     | declarations CONST tipo constlist SEMICOLON          {
									if(analisis_sin_errores()){
									  $$=$1;
									
									  concatenaLC($$,$4);
									  liberaLC($4);
									}
               
            								}
 	     |							 {
									    if(analisis_sin_errores())
									    {
										  $$=creaLC();
									}
                                					}
		 | declarations VAR error SEMICOLON {$$=creaLC();} //modo pánico
         | declarations CONST error SEMICOLON {$$=creaLC();} //modo pánico
	     ;
	     
tipo : INT								{t = T_INT;}
     ;
  
varlist : ID						{if(!perteneceTabla($1)){
										insertaIdentificador($1, 0, VARIABLE);
										$$=creaLC();
									}
									else{
										errores++;
										fprintf(stderr, "Variable <%s> ya declarada en la línea %d\n", $1, yylineno);}
								}
	| varlist COMMA ID				{if(!perteneceTabla($3)){ 
										insertaIdentificador($3, 0, VARIABLE);
										$$=$1;
										ListaC codigo_id = creaLC($3);
										concatenaLC($$,codigo_id);
										liberaLC(codigo_id);}
									else{
										errores++;
										fprintf(stderr,"Variable <%s> ya declarada en la línea %d \n", $3, yylineno);
									} 
									}
	;


constlist : ID ASSIGNOP expression		{if(!perteneceTabla($1)){
									      insertaIdentificador($1, 0, CONSTANTE);
									      $$=creaLC();
										  concatenaLC($$,$3);
										  store($$,$1,$3);
									      }
									else{
										errores++;
										fprintf(stderr,"Constante <%s> ya declarada en la línea %d \n",$1, yylineno);
									} }
									
	  | constlist COMMA ID ASSIGNOP expression			{

	  								if(!perteneceTabla($3)){
										insertaIdentificador($3, 0, CONSTANTE);
										ListaC listaNueva=creaLC();
										concatenaLC(listaNueva,$5);
										store(listaNueva, $3,$5);
										concatenaLC($$,listaNueva);
										liberaLC($5);
										liberaLC(listaNueva);
									}
	  								else{
	  									errores++;
	  									fprintf(stderr,"Constante <%s> ya declarada en la línea %d\n",$3,yylineno);
	  								}
	  								}
	  ;
	 
statementlist : statementlist statement					{
									    if (analisis_sin_errores()) {
										$$ = $1;
										concatenaLC($$, $2);
										liberaLC($2);
									    }
									}
	      |		 			        {
									    if(analisis_sin_errores()){
										  $$=creaLC();
									}
                                }
	      ;
	   
statement : ID ASSIGNOP expression SEMICOLON				{if(!perteneceTabla($1)){
										errores++;
										fprintf(stderr,"Variable <%s> no declarada en la línea %d\n",$1,yylineno);
									}else if(esConstante($1)){
										errores++;
										fprintf(stderr,"Asignación a constante <%s> en la línea %d\n",$1,yylineno);
									}else{
										
									 if(analisis_sin_errores()){
									    $$ = $3;
										store($$,$1,$3);
									    
									 }}
}			
		  | error SEMICOLON {$$ = creaLC();} //modo pánico
          | LLLAVE statementlist RLLAVE				        {if(analisis_sin_errores()) $$ = $2;}
          | IF LPAREN expression_relacional RPAREN statement ELSE statement        {if(analisis_sin_errores()) {
										$$ = $3;
										char *etq_else = obtenerEtiqueta();
										char *etq_fin = obtenerEtiqueta();

										beqz($$, etq_else, $3);
										// Concatenamos el bloque del IF
										concatenaLC($$, $5);

										// Etiqueta del ELSE
										branch($$, etq_fin);
										liberaRes(recuperaResLC($3));
										// Etiqueta de else
										etiquetas($$, etq_else);
										
										concatenaLC($$, $7);  
   										liberaLC($7);
										//Etiqueta fin
										etiquetas($$, etq_fin);
									    }
}
          | IF LPAREN expression_relacional RPAREN statement			{
										if(analisis_sin_errores()) {
											$$ = $3;
											char *etq_fin = obtenerEtiqueta();
											beqz($$, etq_fin, $3);
											concatenaLC($$, $5);
											etiquetas($$, etq_fin);	

											liberaLC($5);
									    }
}	
          | WHILE LPAREN expression_relacional RPAREN statement 			{if (analisis_sin_errores()) {
										$$ = creaLC();
										char *etq_inicio = obtenerEtiqueta();
										char *etq_salida = obtenerEtiqueta();

										// Etiqueta de inicio
										etiquetas($$, etq_inicio);
								
										// Código de la condición
										concatenaLC($$, $3);
										beqz($$, etq_salida, $3);
										
										// Código del cuerpo del while
										concatenaLC($$, $5);
										
										// Salto incondicional al inicio
										branch($$, etq_inicio);

										// Etiqueta de salida
										etiquetas($$, etq_salida);

										liberaRes(recuperaResLC($3));
										liberaLC($5);
										liberaLC($3);
										
    }}
		  | DO statement WHILE LPAREN expression_relacional RPAREN SEMICOLON {if(analisis_sin_errores()){
										$$ = creaLC();
										char* etq_while = obtenerEtiqueta();
										etiquetas($$, etq_while);

										concatenaLC($$, $2);
										concatenaLC($$, $5);

										Operacion salto;
										salto.op = "bnez";
										salto.res = recuperaResLC($5);
										salto.arg1 = etq_while;
										salto.arg2 = NULL;
										insertaLC($$, finalLC($$), salto);
										liberaRes(salto.res);
										liberaLC($2);
										liberaLC($5);


		  }}
	  	  | FOR LPAREN ID ASSIGNOP expression SEMICOLON expression_relacional for_incremento RPAREN statement {
			if(!perteneceTabla($3)){
				errores++;
				fprintf(stderr,"Variable <%s> no declarada \n", $3);
			}else if(esConstante($3)){
				errores++;
				fprintf(stderr,"Asignación a constante <%s> \n",$3);
			}else{
				if(analisis_sin_errores()){
					$$ = $5;
					char *etq_for = obtenerEtiqueta();
					char *etq_fin = obtenerEtiqueta();

					// guardar valor inicial en variable elegida
					store($$, $3, $5);

					// crear etiquetas
					etiquetas($$, etq_for);

					// condicion final
					concatenaLC($$, $7);
					beqz($$, etq_fin, $7);

					concatenaLC($$, $10);

					Operacion add;
					if($8 != NULL){ // incremento especificado 
						operacion($$, $5, $8, "add");
					}else{ // incremento por defecto
						add.op = "addi";
						add.res = nuevoTemp();
						add.arg1 = recuperaResLC($5);
						add.arg2 = "1";

						insertaLC($$,finalLC($$),add);
						guardaResLC($$, add.res);

						liberaRes(add.arg1);
					}
					store($$, $3, $5);	

					branch($$, etq_for);
					liberaRes(recuperaResLC($7));
					etiquetas($$, etq_fin);
				}
			}
		  }
          | PRINT LPAREN printlist RPAREN SEMICOLON			{if(analisis_sin_errores()) $$ = $3;}
          | READ LPAREN readlist RPAREN SEMICOLON			{if(analisis_sin_errores()) $$ = $3;}
          ;

for_incremento : SEMICOLON expression {
										if(analisis_sin_errores()){
											$$ = $2;
										}
}
				| 						{$$ = NULL;}
				;
printlist : printitem				{if(analisis_sin_errores()) $$ = $1;}
	  | printlist COMMA printitem	{
	  								  if(analisis_sin_errores()){ 
	  								     $$ = $1;
	  								     concatenaLC($$,$3);
	  								     liberaLC($3);
	  								     }
	  								 }
	  ;

printitem : expression						        {
									if (analisis_sin_errores()) {
									    $$ = $1;
									    Operacion op;
									    op.op = "move"; // mueve el resultado al $a0 para syscall
									    op.arg1 = recuperaResLC($1);
									    op.arg2 = NULL;
									    op.res = "$a0";
									    insertaLC($$, finalLC($$), op);

										imprimir($$, "1");
										syscall($$);

									    liberaRes(op.arg1);
									 }
}
	  | STRING							{
	  								 if (analisis_sin_errores()) {
									     $$ = creaLC();
									     
									     char *etiqueta = obtenerString();
									     Operacion op;
									     op.op = "la";
									     op.arg1 = etiqueta;
									     op.arg2 = NULL;
									     op.res = "$a0";
									     insertaLC($$, finalLC($$), op);

										 imprimir($$, "4");	//código imprimir string
										 syscall($$);

									     insertarTablaString($1, contCadenas); // inserta la cadena en la tabla
									     
									     }
}
	  ;
	  
readlist : ID		                    {
										if(!perteneceTabla($1)){
											errores++;
											fprintf(stderr,"Variable <%s> no declarada en la línea %d\n", $1, yylineno);
										}else if (esConstante($1)){
											errores++;
											fprintf(stderr,"Asignación a constante <%s> en la línea %d\n",$1, yylineno);
										}else{
										 if (analisis_sin_errores()) {
										     $$ = creaLC();

											 imprimir($$, "5");
											 syscall($$);
											 ListaC codigo_id = creaLC($1);
											 guardaResLC($$,recuperaResLC(codigo_id));
											 Operacion op;
											 op.op = "sw";
											 op.res = "$v0";
											 op.arg1 = concatena("_", $1);
											 op.arg2 = NULL;
											 insertaLC($$,finalLC($$),op);
											 liberaRes(op.res);
											 liberaLC(codigo_id);
										 }}
             }

	 | readlist COMMA ID			{if(!perteneceTabla($3)){
	 									errores++;
										fprintf(stderr,"Variable <%s> no declarada en la línea %d \n", $3,yylineno);
									}else if (esConstante($3)){
										errores++;
										fprintf(stderr,"Asignación a constante <%s> en la línea %d \n", $3, yylineno);
									}else{
	 								 if (analisis_sin_errores()) {
                     					$$ = $1;

										imprimir($$, "5");
									    syscall($$);
										Operacion op;
										op.op = "sw";
										op.res = "$v0";
										op.arg1 = concatena("_", $3);
										op.arg2 = NULL;
										insertaLC($$,finalLC($$),op);
										liberaRes(op.res);
								 }}}
	 ;

expression_relacional: expression MENOR expression{
													if(analisis_sin_errores()){
														operacion($$, $1, $3, "slt");
													}
}
					| expression MAYOR expression{
													if(analisis_sin_errores()){
														operacion($$, $1, $3, "sgt");
													}
}
					| expression MENORI expression{
													if(analisis_sin_errores()){
														operacion($$, $1, $3, "sle");
													}
}
					| expression MAYORI expression{
													if(analisis_sin_errores()){
														operacion($$, $1, $3, "sge");
													}
}
					| expression IGUAL expression{
													if(analisis_sin_errores()){
														operacion($$, $1, $3, "seq");
													}
}
					| expression NOTIGUAL expression{
													if(analisis_sin_errores()){
														operacion($$, $1, $3, "sne");
													}
}
					| expression					{
														$$ = $1;
					}
expression : expression PLUSOP expression				{
								            if(analisis_sin_errores()){
												operacion($$, $1, $3, "add");
								            }
}
	   | expression MINUSOP expression				   {
								            if(analisis_sin_errores()){
												operacion($$, $1, $3, "sub");
								            }
}
	   | expression MULTOP expression				   {
								            if(analisis_sin_errores()){
								              operacion($$, $1, $3, "mul");
								            }
}
	   | expression DIVOP expression				   {
								            if(analisis_sin_errores()){
								              operacion($$, $1, $3, "div");
								            }
}
	   | LPAREN expression_relacional INTER expression DOSPUNTO expression RPAREN {
									    if (analisis_sin_errores()) {
										$$ = $2;
										char *etq_falsa = obtenerEtiqueta();
										char *etq_fin = obtenerEtiqueta();

										beqz($$, etq_falsa, $2);
										concatenaLC($$, $4);										
										guardaResLC($$, recuperaResLC($4));

										branch($$, etq_fin);
										liberaRes(recuperaResLC($2));
										etiquetas($$, etq_falsa);
										concatenaLC($$, $6);
										guardaResLC($$, recuperaResLC($6));
										liberaLC($4);
										liberaLC($6);

										etiquetas($$, etq_fin);

									    }
}

	   | MINUSOP expression						   {
								            if(analisis_sin_errores()){
								              $$=$2;
								              Operacion op;
								              op.op="neg";
								              op.res=recuperaResLC($2);
								              op.arg1=recuperaResLC($2);
								              op.arg2=NULL;
								              insertaLC($$,finalLC($$),op);
								            }
}
	   | LPAREN expression RPAREN 			{ $$=$2;}
	   | ID								   { if(!perteneceTabla($1)){
	   									errores++;
										fprintf(stderr,"Variable <%s> no declarada en la línea %d \n",$1, yylineno);
									   }else{
	   								    if(analisis_sin_errores()){
								              $$=creaLC();
								              Operacion op;
								              op.op="lw";
								              op.res=nuevoTemp();
								              op.arg1=concatena("_",$1);
								              op.arg2=NULL;
								              insertaLC($$,finalLC($$),op);
								              guardaResLC($$, op.res);
								              }}
								            }
	   | INTLITERAL							   {
	   								    if(analisis_sin_errores()){
								              $$=creaLC();
								              Operacion op;
								              op.op="li";
								              op.res=nuevoTemp();
								              op.arg1=$1;
								              op.arg2=NULL;
								              insertaLC($$,finalLC($$),op);
								              guardaResLC($$, op.res);
							              }
	   }
	   ;
%%

void yyerror(){
	fprintf(stderr,"Se ha producido un error en esta expresion: <%s> en la línea %d\n",yytext, yylineno);
	errores++;
}

int perteneceTabla(char* nombre){
	PosicionLista p = buscaLS(tablaSimb, nombre);
	return p != finalLS(tablaSimb); //Si devuelve 1 está en la tabla, sino devuelve 0
}

int esConstante(char *nombre){
	PosicionLista p = buscaLS(tablaSimb, nombre);
	if(p != finalLS(tablaSimb)){ // está en la tabla
 		Simbolo aux = recuperaLS(tablaSimb, p);
 		if (aux.tipo == CONSTANTE){
 			return 1;
 		}
	}
	return 0;
}

void insertaIdentificador(char* nombre, int valor, Tipo tipo){
	Simbolo aux;
	aux.tipo = tipo;
	aux.valor = valor;
	aux.nombre = strdup(nombre);
	insertaLS(tablaSimb, finalLS(tablaSimb),aux);
}

void insertarTablaString(char* lexema,int num){
	Simbolo aux;
	aux.nombre = lexema;
	aux.tipo = CADENA;
	aux.valor= num;
	contCadenas++;
	insertaLS(tablaSimb,finalLS(tablaSimb),aux);
}

void imprimirTablaS(){
	printf("##################\n# Seccion de datos\n");
  	printf(".data\n");
  	PosicionLista p = inicioLS(tablaSimb);
  	while (p != finalLS(tablaSimb)) {
	    Simbolo aux = recuperaLS(tablaSimb,p);
	    if(aux.tipo==CADENA){
		printf("$str%d:\n .asciiz %s\n",aux.valor,aux.nombre);    
	    }else{
		printf("_%s:\n .word %d\n",aux.nombre,aux.valor);    
	    }
	    p = siguienteLS(tablaSimb,p);
  	}
}

void imprimirLC(ListaC codigo){
	printf("###################\n# Seccion de codigo\n");
	printf("\t.text\n\t.globl main\n main:\n");
	PosicionListaC p = inicioLC(codigo);
	Operacion op;
	while(p != finalLC(codigo)){
		op = recuperaLC(codigo,p);
  		printf("%s",op.op);
  		if (op.res) printf(" %s",op.res);
  		if (op.arg1) printf(", %s",op.arg1);
  		if (op.arg2) printf(", %s",op.arg2);
  		printf("\n");
  		p = siguienteLC(codigo,p);
	}
	printf("##############\n# Fin\n");
	printf("li $v0, 10\nsyscall\n"); //Final del programa
}
void inicializaRes(){
	for (int i = 0; i <10; i++){
		registros[i] = 0;
	}
}

void liberaRes(char *r){
  if (!r) return;

  if (r[0] == '$' && r[1] == 't') {
    int idx = r[2] - '0';

    if (idx >= 0 && idx < 10)
      registros[idx] = 0;
  }
}

char* concatena(char *arg1, char* arg2){
	char* aux;
	asprintf(&aux, "%s%s", arg1, arg2);
	return aux;
}

char *nuevoTemp(){
	for(int i = 0; i < 10; i++){
	   if(registros[i] == 0){
	     registros[i] = 1;
	     char* r = malloc(5);
	     sprintf(r, "$t%d", i);
	     return r;
	   }
	}
	errores++;
	fprintf(stderr,"No quedan registros libres \n");
}
char * obtenerString(){
	char aux[32];
	sprintf(aux,"$str%d",contCadenas);
	return strdup(aux);
}

char *obtenerEtiqueta() {
	char aux[32];
	sprintf(aux,"$l%d",contadorEtiquetas++);
	return strdup(aux);
}

int analisis_sin_errores(){
	return errores==0;
}

void store(ListaC c, char* c1, ListaC c2){
	Operacion op;
	op.op = "sw";
	op.res = recuperaResLC(c2);
	op.arg1 = concatena("_", c1);
	op.arg2 = NULL;
	insertaLC(c,finalLC(c),op);
	liberaRes(op.res);
}

void syscall(ListaC c){
	Operacion op;
	op.op = "syscall";
	op.arg1 = NULL;
	op.arg2 = NULL;
	op.res = NULL;
	insertaLC(c, finalLC(c), op);
}

void imprimir(ListaC c, char* c1){
	Operacion op;
	op.op = "li";
	op.res = "$v0";
	op.arg1 = c1; // código de syscall para imprimir entero,string...
	op.arg2 = NULL;
	insertaLC(c, finalLC(c), op);
}

void operacion(ListaC c, ListaC c1, ListaC c2, char* ope){
	c=c1;
	concatenaLC(c,c2);
	Operacion op;
	op.op = ope;
	op.res=nuevoTemp();
	op.arg1=recuperaResLC(c1);
	op.arg2=recuperaResLC(c2);
	
	insertaLC(c,finalLC(c),op);
	guardaResLC(c, op.res);
	liberaRes(op.arg1);
	liberaRes(op.arg2);

	liberaLC(c2);
}

void beqz(ListaC c, char* etiqueta, ListaC c1){
	// Instrucción condicional
	Operacion salto;
	salto.op = "beqz";
	salto.res = recuperaResLC(c1);
	salto.arg1 = etiqueta;
	salto.arg2 = NULL;
	insertaLC(c, finalLC(c), salto);
}

void branch(ListaC c, char* etiqueta){
	Operacion salto;
	salto.op = "b";
	salto.arg1 = NULL;
	salto.arg2 = NULL;
	salto.res = etiqueta;
	insertaLC(c, finalLC(c), salto);
}

void etiquetas(ListaC c, char* etiqueta){
	Operacion op;
	op.op = concatena(etiqueta, ":");
	op.arg1 = NULL;
	op.arg2 = NULL;
	op.res = NULL;
	insertaLC(c, finalLC(c), op);
}
