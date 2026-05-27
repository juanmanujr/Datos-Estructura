#include <stdio.h>
int altura, diametro, radio, volumen;
int main(){
	printf("Introduce su altura:\n");
	scanf("%d", &altura);
	
	printf("Introduce el diametro del cilindro:\n");
	scanf("%d", &diametro);
	
	radio=diametro/2;
	
	volumen=3.14*radio*radio*altura;
	printf("El volumen del cilindro es:%d\n", volumen);

	return 0;
}
	
	
	
	
	
	
	
	

