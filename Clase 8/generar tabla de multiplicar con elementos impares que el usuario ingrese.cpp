/*Generar e imprimir una lista de 12 elementos con la tabla de
multiplicar de un número que introduciremos previamente por
teclado. Imprimir solo aquellos elementos que se encuentren en las
filas impares de nuestra lista.*/
#include <stdio.h>
int numero, tabla [12];
 int main(){
 	printf("Introduce un numero para generar su tabla de multiplicar: ");
 	scanf("%d", &numero);
 	for (int i=0; i<12; i++){
 		tabla[i]=numero*(i+1);
	 }
 	printf("Elementos en las posiciones impares de la tabla de multiplicar:\n");
 	for(int i=0; i<12; i++){
 		if(i%2!=0{
 			printf("tabla [%d] = %d\n", i, tabla [i]);
		 }
	 }
 	return 0;
 }
