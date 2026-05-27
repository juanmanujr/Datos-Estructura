#include <stdio.h>
int c1, c2, c3, c4, c5;
int promedio;
int main(){
	printf("Introduzca su calificacion:");
	scanf("%d", &c1);
	
	printf("Introduzca su calificacion:");
	scanf("%d", &c2);
	
	printf("Introduzca su calificacion:");
	scanf("%d", &c3);
	
	printf("Introduzca su calificacion:");
	scanf("%d", &c4);
	
	printf("Introduzca su calificacion:");
	scanf("%d", &c5);
	
	promedio=(c1+c2+c3+c4+c5)/5;
	printf("El promedio es:%d", promedio);
	
	return 0;
}
