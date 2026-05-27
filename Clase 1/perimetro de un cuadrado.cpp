#include <stdio.h>
int lado=0, perimetro=0;
int main(){
	printf("Introduce el lado del perimetro:");
	scanf("%d", &lado);
	
	perimetro=lado*4;
	printf("El perimetro es:%d", perimetro);
	
	return 0;
	
}
