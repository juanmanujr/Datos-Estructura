//	- Introducir dos números por teclado de tal forma que el segundo sea mayor que el primero. 
//A partir del primero. imprimir los números separados entre sí 7 unidades. contarlos. 
//De éstos se necesita saber cuántos son pares y cuánto vale la suma de los impares. 
#include <stdio.h>
int main(){
	int num1=0, num2=0, cimpares=0, simpares=0, cpares=0, spares=0;
	printf("Ingrese un numero: \n");
	scanf("%d", &num1);
	printf("Ingrese un numero (debe ser mayor al primero): \n");
	scanf("%d", &num2);
	while(num2<=num1){
		printf("Error. Ingrese un numero (debe ser mayor al primero): \n");
		scanf("%d", &num2);
	}
	while(num1<=num2){
		if(num1%2==0){
			cpares++;
			spares=spares+num1;
		}else{
			cimpares++;
			simpares=simpares+num1;
		}
		num1=num1+7;
	}
	printf("\nLa cantidad de numeros pares es : %d\n", cpares);
	printf("La suma de numeros impares por es: %d\n", simpares);
	return 0;
}
