//b. Imprimir y contar los números que hay del 1 al l00. excepto los
//múltiplos de 2
#include <stdio.h>
int n=0;
int main(){
	while(n<100){
		if(n%2!=0){
			printf("%d \n", n);
		}
		n=n+1;
	}
	return 0;
}

