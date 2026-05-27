//Realizar un pseudocodigo que pida introducir 5 frases por teclado
//e imprimirlas
#include <stdio.h>
char f1[100], f2[100], f3[100], f4[100], f5[100];
int main(){
	printf("Ingrese una frase:\n");
	scanf("%s", &f1);
	printf("Ingrese una frase:\n");
	scanf("%s", &f2);
	printf("Ingrese una frase:\n");
	scanf("%s", &f3);	
	printf("Ingrese una frase:\n");
	scanf("%s", &f4);
	printf("Ingrese una frase:\n");
	scanf("%s", &f5);
	
	printf("%s\n", f1);
	printf("%s\n", f2);
	printf("%s\n", f3);
	printf("%s\n", f4);
	printf("%s\n", f5);
			
	return 0;
}
