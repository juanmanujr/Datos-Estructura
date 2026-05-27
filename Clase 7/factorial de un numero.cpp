#include <stdio.h>
int factorial, numero, c;
int main(){
	printf("Ingrese un numero:");
	scanf("%d", &numero);
	factorial=1;
	c=1;
	while(c<=numero){
		factorial=factorial*c;
		c++;
		
	}
	printf("El factorial es:%d ", factorial);
	
	return 0;
}

