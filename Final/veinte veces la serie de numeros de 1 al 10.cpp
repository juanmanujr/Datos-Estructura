//Imprimir veinte veces la serie de números del 1 al 10.
#include <stdio.h>
int main(){
	int i, j;
	for(i=0; i<20; i++){
		for(j=1; j<=10; j++){
			printf("%d\t", j);
		}
		printf("\n");
	}
	return 0;
}
