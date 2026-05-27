//Crear una lista unidimensional de 50 elementos 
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
	return 0;
}
