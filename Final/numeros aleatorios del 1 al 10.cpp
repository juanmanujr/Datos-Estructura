//Generando Números Aleatorios entre 1 y 10.
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(){
	int i, num;
	srand(time(NULL));
	for(i=0; i<10; i++){
		num=rand()%10+1;
		printf("%d\n", num);
	}
	return 0;
}
