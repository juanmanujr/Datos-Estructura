#include <stdio.h>
int num1;
int num2;
int producto;
int main(){
	printf("Introduzca un numero:\n");
	scanf("%d", &num1);
	
	printf("Introduzca un numero:\n");
	scanf("%d", &num2);
	
	producto=num1*num2;
	printf("El producto es:%d", producto);
	
	return 0;
}
