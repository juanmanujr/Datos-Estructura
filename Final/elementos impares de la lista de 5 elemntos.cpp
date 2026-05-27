//Imprimir los elementos impares de la lista numérica V(5). Introducir los números a través del teclado del ordenador. 
#include <stdio.h>
int main(){
	int i=0;
	int v[5];
	for(i=0; i<5; i++){
		printf("Ingrese un numero que desee: ");
		scanf("%d", &v[i]);
		}
	for(i=0; i<5; i++){
		if(v[i]%2!=0){
		printf("%d\n", v[i]);
	}
	}
	return 0;
}
