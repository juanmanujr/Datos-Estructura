//a. Introducir una serie de números. Decir si esos números son mayores
//o menores de 10.

#include <stdio.h>
int main(){
	int numero, numeros, c;
	printf("\nCuantos numeros quiere introducir por teclado?\n");
	scanf("%d", &numeros);
	numeros=numeros-1;
	while(c<numeros){
		printf("Ingrese un numero: \n");
		scanf("%d", &numero);
		if(numero<10){
			printf("El numero es menor a 10: ");	
		}
			if(numero>10){
			printf("El numero es mayor a 10: ");	
		}
			if(numero==10){
			printf("El numero es igual a 10: ");
			
	}
	c=c+1;
}
	return 0;
}
