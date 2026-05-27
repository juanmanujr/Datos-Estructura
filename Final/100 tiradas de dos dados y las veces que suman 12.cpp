//Simular 100 tiradas de 2 dados y contar las veces que entre ambos suman 12. 
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
	int i=0, dado1=0, dado2=0, c=0, suma=0;
	srand(time(NULL));
	for(i=0; i<100; i++){
		dado1=rand()%6+1;
		printf("%d\n", dado1);
		printf("%d\n", dado2);
		dado2=rand()%6+1;
		suma=dado1+dado2;
		printf("%d\n", suma);
		if(suma==12){
			c++;
		}
	}
	printf("La cantidad de veces que los dados suman 12 es:%d ", c);
	return 0;
}
