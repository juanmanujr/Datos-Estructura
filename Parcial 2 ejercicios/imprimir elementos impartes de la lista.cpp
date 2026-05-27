//Imprimir los elementos impares de la lista 
//numérica V(5). Introducir los números a través
 //del teclado del ordenador.
 
#include<stdio.h>
int v[5], i=0;
int main(){
	for(i=0; i<5; i++){
	printf("\nFavor ingrese un numero que desee : ");	
	scanf("%d", &v[i]);
	}
	for(i=0; i<5; i++){
		if(v[i]%2!=0){
			printf("%d Es impar\n", v[i]);
		}
	}
	return 0;
}
