minic: main.c contexto.tab.c lex.yy.c contexto.tab.h listaSimbolos.c listaCodigo.c
	gcc lex.yy.c main.c contexto.tab.c listaSimbolos.c listaCodigo.c -lfl -o minic
	
contexto.tab.c contexto.tab.h: contexto.y
	bison -d -v contexto.y
lex.yy.c: contexto.l
	flex contexto.l
limpia:
	rm lex.yy.c contexto.tab.c contexto.tab.h minic
run: 
	./minic errores.mc > salida.s
spim: 
	spim -file salida.s
	
	
