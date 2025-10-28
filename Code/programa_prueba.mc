prueba(){
const int a = 0, b = 4*3/6; //constantes
var int c, d, e, f; //variables

print ("Inicio del programa\n");

print("Introduce el valor de c:\n");
read(c);

if(c == 0)print("La variable c es igual a cero\n"); //sentencia if-else
else print("La variable c no es igual a cero\n");

e = (5+2-2); //suma y resta
d = (6/3*2) ; // multiplicación y división


f = (c == 0 ? 0 : 2); //operador ternario y ==
print("Los valores de f son:\n");
if(c > 0){ //if y mayor que
  do{ //do-while
    print("f = ", f, "\n");
    f = f + 1;
  }while(f <= c);
}

if (b > a) { 
  print ("",b, " es mayor que ",a, "\n");
  }
else if(d < a) print("d = ",d, " es menor que a = ",a, ", que es menor que b = ", b,"\n");//menor que

print("Los valores de c son:\n");
while (c != 0){   //distinto de y while
    print ("c = ",c,"\n");
    c = c-2+1;
}

print("Los valores de e son:\n");
for (e = 0; e <= d){  //for con incremento por defecto(e++) y menor igual
      print ("e = ",e,"\n");
}

print("Los valores de d son:\n");
for (d = 5; d >= a; -1){ //for con incremento personalizado (d--) y mayor igual
  print ("d = ",d,"\n");
}
  
  print ("Final","\n");
}
