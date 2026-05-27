//Hacer un programa que calcule independientemente la suma de los pares y los impares de los números entre 1 y 1000, utilizando un switch.
#include <stdio.h>
int main(){
	int sumaimpar, sumapar, i;
	for(i=0; i<1000; i++){
		switch(i%2==0){
			case 0:
				sumapar=sumapar+i;
				break;
			case 1:
				sumaimpar=sumaimpar+i;
		}
	}
	printf("La suma de pares es:%d\n", sumapar);
	printf("La suma de impares es:%d\n", sumaimpar);
	return 0;
}
