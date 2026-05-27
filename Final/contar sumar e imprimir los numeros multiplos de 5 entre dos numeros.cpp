//	- Imprimir, contar y sumar los múltiplos de 5 que hay 
//entre una serie de números, tal que el segundo sea 
//mayor o igual que el primero. 
#include <stdio.h>
int main(){
	int num1=0, num2=0, c=0, s=0;
	printf("Ingrese un numero: \n");
	scanf("%d", &num1);
	printf("Ingrese un numero (debe ser mayor al segundo): \n");
	scanf("%d", &num2);
	while(num1>num2){
		printf("Error. Ingrese un numero (debe ser mayor al segundo): \n");
		scanf("%d", &num2);
	}
	while(num1<=num2){
		if(num1%5==0){
			printf("%d\n", num1);
			c=c+1;
			s=s+num1;
		}
		num1++;
	}
	printf("La cantidad de numeros multiplos de 5 es: %d\n ", c);
	printf("La suma de los numeros multpilos de 5 es: %d\n", s);
	return 0;
	}
