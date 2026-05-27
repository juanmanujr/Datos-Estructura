//c. Imprimir. sumar y contar los números. que son a la vez múltiplos de 2 y de 3, 
//que hay entre la unidad y un determinado número
#include <stdio.h>
int numero, i=0, n, c, s;
int main(){
	printf("Introduzca un numero y le dire cuantos multiplos de 2 y 3 hay entre ese numero ingresado y la unidad: \n");
	scanf("%d", &numero);
	while(i<numero){
		if(i%2==0 && i%3==0){
			printf("%d\n", i);
			c=c+1;
			s=c+s;
			
		}
		
	i=i+1;	
	}
	printf("El numero de multiplos de 2 y 3 es: %d\n", c);
	printf("La suma de numeros multiplos de 2 y 3 es: %d\n", s);
	return 0;
}
