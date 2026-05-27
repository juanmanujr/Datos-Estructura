//Imprimir los elementos que se encuentren en las posiciones pares
// de la lista numérica V(5). Introducir los números a través
// del teclado del ordenador.  
#include <stdio.h>
int main(){
	int v[5];
	int i=0;
	for(i=0; i<5; i++){
		printf("Ingrese el numero que desee: \n");
		scanf("%d", &v[i]);
		}
	for(i=0; i<5; i++){
		if(i%2==0 && i!=0){
		printf("\n%d\n", v[i]);
	}
	}
}
