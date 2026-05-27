//	- Introducir una serie de números. Sumar los múltiplos de 5. cuál es el mayor y cuántos números se han introducido.
#include <stdio.h>
int main(){
	int mayor, sumamultiplos5=0, numero, contador=0;
	
	printf("Ingrese numeros (-1 para terminar):\n");
	mayor=-2147483648;
	
	while(1){
		scanf("%d", &numero);
		if(numero==-1){
			break;
		}
		contador++;
		if(numero%5==0){
			sumamultiplos5 = sumamultiplos5 + numero;
		}
		if(numero>mayor){
			mayor=numero;
		}
	}
	printf("La suma de multiplos de 5 es:%d\n", sumamultiplos5);
	printf("El numero mayor introducido es:%d\n", mayor);
	printf("La cantidad de numeros introducidos es:%d", contador);
	
	
	return 0;
}
