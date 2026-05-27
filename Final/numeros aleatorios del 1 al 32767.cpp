//	 Generando Números Aleatorios desde 0 al 32767.
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(){
	int i, num;
	srand(time(NULL));
	for(i=0; i<=10; i++){
		num=rand();
		printf("%d\n", num);
	}
	return 0;
}

