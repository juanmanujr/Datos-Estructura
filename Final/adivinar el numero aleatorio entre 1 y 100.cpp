//Realice un programa que solicite al usuario que piense un número entero entre el 1 y el 100
//. El programa debe generar un número aleatorio en ese mismo rango [1-100]
//, e indicarle al usuario si el número que ingresó es menor o mayor al número aleatorio,
// así hasta que lo adivine. y por último mostrarle el número de intentos que le llevo hasta adivinar el número.
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(){
	int num, alea, c=1;
	printf("Ingrese un numero entero entre (1-100): \n");
	scanf("%d", &num);
	srand(time(NULL));
	alea=rand()%100+1;
	if(num==alea){
		printf("!!!Adivinaste!!!");
	}
	while(num!=alea){
		if(num<alea){
			printf("El numero es mayor\n");
		}
		if(num>alea){
			printf("El numero es menor\n");
		}
		printf("Ingrese un numero entero entre (1-100): \n");
		scanf("%d", &num);
		c++;
	}
	printf("El numero de intentos es:%d\n ", c);
	return 0;
}

