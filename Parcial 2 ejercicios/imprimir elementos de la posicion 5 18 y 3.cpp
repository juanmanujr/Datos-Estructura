//Imprimir los elementos situados en las posiciones
 //5, 18 y 3 (por este orden) de la lista anterior.
  //Usar como ejemplo el ejercicio 1
  
  // este es el ejemplo Crear una lista unidimensional de 50 elementos 
//con números al azar.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int v[50];
int main(){
	srand(time(NULL));
	for(int i=0; i<50; i++){
	v[i]=1+rand()%100;
	printf("\n%d", v[i]);	
	}
	printf("\nEl elemento de la posicion 5 es:%d ", v[4]);
	printf("\nEl elemento de la posicion 18 es:%d ", v[17]);
	printf("\nEl elemento de la posicion 3 es:%d ", v[2]);
	return 0;
}
