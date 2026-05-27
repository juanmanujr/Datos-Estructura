//Generar e imprimir una lista de 10 elementos
//con la tabla de multiplicar de un número 
//que introduciremos previamente por teclado.
//Imprimir solo aquellos elementos que se 
//encuentren en las filas pares de nuestra lista.
#include <stdio.h>

int v[10], i=0, n=0, tabla;

int main(){
	printf("Introduce un numero: ");
	scanf("%d", &n);
	printf("Elementos en posiciones pares:\n");
	for(i=0; i<10; i++){
		v[i]=n*i;
		if(i%2==0){
			printf("%d\n", v[i]);
		}
	}
	
	return 0;
}

