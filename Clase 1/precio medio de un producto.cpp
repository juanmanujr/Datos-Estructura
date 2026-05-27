#include <stdio.h>
int p1=0;
int p2=0;
int p3=0;
int pmedio=0;
int main(){
	printf("Introduzca el precio 1:");
	scanf("%d", &p1);
	
	printf("Introduzca el precio 2:");
	scanf("%d", &p2);
	
	printf("Introduzca el precio 3:");
	scanf("%d", &p3);
	
	pmedio=(p1+p2+p3)/3;
	printf("El precio medio es:%d", pmedio);
	
	return 0;
}
