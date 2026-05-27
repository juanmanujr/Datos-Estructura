#include <stdio.h>
int numero=0;
int cuadrado=0;
int main(){
	printf("Introduzca un numero:");
	scanf("%d", &numero);
	
	cuadrado=numero*numero;
	printf("El cuadrado es:%d", cuadrado);
	
	return 0;
}

