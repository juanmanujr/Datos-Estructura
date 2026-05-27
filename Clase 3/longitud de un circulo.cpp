#include <stdio.h>
float radio;
float perimetro;
int main(){
	printf("Ingrese su radio:");
	scanf("%f", &radio);
	perimetro=2*3.14*(radio);
	printf("La longitud del círculo es:%f", perimetro);
	return 0;
}
