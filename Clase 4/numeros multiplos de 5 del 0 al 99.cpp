//Realizar un pseudocodigo que imprima los números múltiplos de
//5 del 99 al 0 y contar cuantos hay
#include <stdio.h>
int c;
int c2;
int main(){
	while(c<99){
		c=c+5;
		printf("%d\n", c);
		c2=c2+1;
	}
	printf("Hay %d multiplos de 5", c2);
	
	return 0;
}
