//Crear una lista unidimensional de 50 elementos con números al azar
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(){
	int v[50];
	int i=0, c=0;
	srand(time(NULL));
	for(i=0; i<50; i++){
	v[i]=rand()%101;
	printf("%d\t", v[i]);
	}
	return 0;
}
