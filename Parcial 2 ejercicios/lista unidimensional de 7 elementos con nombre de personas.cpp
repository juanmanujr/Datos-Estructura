 //Crear una lista unidimensional de 7 elementos 
 //con nombres de personas.
#include <stdio.h>
#include <stdio.h>
char v[7][150], i=0;
int main(){
	//itera para rellenar el vector con los nombres
	for(i=0; i<7; i++){
		printf("Favor ingrese el nombre de la persona: ");
		scanf("%s", v[i]);
	}
	//itera para imprimir cada nombre
	for(i=0; i<7; i++){
		printf("\n%s", v[i]);
	}
	return 0;
} 
