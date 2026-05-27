#include <stdio.h>
#include <math.h>
float c1;
float c2;
float h;

int main(){
	printf("Ingrese el cateto: ");
	scanf("%f", &c1);
	printf("Ingrese el cateto: ");
	scanf("%f", &c2);
	h=sqrt((c1*c1)+(c2*c2));
	printf("La longitud de la hipotenusa es:%f ", h);
	return 0;
}
