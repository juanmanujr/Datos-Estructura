//Imprimir los elementos que sean impares de un vector de 30 elementos.
// Imprimir los elementos en forma de filas. Generar los números con
// random hasta 2000.

#include<stdio.h>
#include <stdlib.h>
#include <time.h>

int v[30];
int i=0;
int main(){
	srand(time(NULL));
	for(i=0; i<30; i++){
		v[i]=rand()%2000+1;
		if(v[i]%2!=0){
			printf("%d\n",v[i] );
		}
	}
	return 0;
}
