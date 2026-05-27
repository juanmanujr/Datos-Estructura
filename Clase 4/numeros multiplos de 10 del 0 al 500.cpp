//Realizar un pseudocodigo que imprima los números múltiplos de
//10 del 0 al 500
#include <stdio.h>
int multiplo;
int c=0;
int main(){
	while(multiplo<500){
		multiplo=multiplo+10;
		printf("%d\n", multiplo);
	}
	
	return 0;
}
