//Imprimir los elementos situados en las posiciones 5, 18 y 3 
//(por este orden) de la lista anterior. 

#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int v[50];
int i;
int main(){
	srand(time(NULL));
	for(i=0; i<50; i++){	
		v[i]=rand()%100;
	}
	printf("El elemento en la posicion 5 es: %d\n", v[17]);
	printf("El elemento en la posicion 5 es: %d\n", v[4]);
	printf("El elemento en la posicion 5 es: %d\n", v[2]);
	return 0;
}
