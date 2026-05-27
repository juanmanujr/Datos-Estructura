//Crear una lista unidimensional de 7 elementos con nombres de personas. 
#include <stdio.h>
int main(){
	char v[7][150];
	int i=0;
	for(i=0; i<7; i++){
		printf("Ingrese el nombre de la persona: \n");
		scanf("%s", &v[i]);
	}
	for(i=0; i<7; i++){
		printf("\n%s", v[i]);
	}	
	return 0;
}
