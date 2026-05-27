//d. Introducir una cantidad por teclado.  
//Si es menor de 500. sumarle el 50%    
//si es mayor o igual a 500 pero menor de 1000. sumarle el 7%  
//si es mayor o igual a 1 000 y menor o  igual a 5 000, sumarle el 15%   
// y si es mayor de 5 000. restarle el 5%
#include <stdio.h>
int numero, d;
int main(){
	printf("Introduzca un numero por teclado:");
	scanf("%d", &numero);
	if(numero<500){
		d=numero+(numero*(50.0/100.0));
		printf("%d\n", d);
	}
	if(numero>=500 && numero<1000 ){
		d=numero+(numero*(7.0/100.0));
		printf("%d\n", d);
	}
	if(numero>=1000 && numero<=5000){
		d=numero+(numero*(15.0/100.0));
		printf("%d\n", d);
	}
	if(numero>5000){
		d=numero-(numero*(15.0/100.0));
		printf("%d\n", d);
	}
	return 0;
}
