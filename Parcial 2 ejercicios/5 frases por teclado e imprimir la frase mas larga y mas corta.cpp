//Crear un vector con 5 frases que se introducirán 
//por teclado.  a. Imprimir el vector   
//b. Imprimir la frase de mayor longitud y el 
//lugar que ocupa. c. Imprimir la frase más
// pequeña y el lugar que ocupa. 

#include<stdio.h>
#include <string.h>
char v [5][150];
int i=0, pos_mayor=0, pos_menor=0, longitud=0;
int mayor=0, menor=0;
int main(){
	for(i=0; i<5; i++){
		printf("Ingrese la frase: ", i+1);
		fgets(v[i], 150, stdin);//leer frase completa incluyendo espacios
	}
	mayor=menor=strlen(v[0]);//mayor y menor inicializado con la longitud de la primera frase
	//encontrar la frase de mayor y menor longitud
		for(i=1; i<5; i++){
		longitud=strlen(v[i]);
			if(longitud>mayor){
				mayor=longitud;
				pos_mayor=i;
		}
			if(longitud<menor){
				menor=longitud;
				pos_menor=i;
			}
		}
		//imprimir el vector completo
		printf("\nFrases ingresadas: \n");
		for(i=0; i<5; i++){
			printf("%d: %s\n", i+1, v[i]);
		}
		
		
		
		
		
		
			
	
	printf("\nLa frase mas larga es %s y se encuentra en la posicion %d", v[pos_mayor], pos_mayor+1);
	printf("\nLa frase mas corta es %s y se encuentra en la posicion %d", v[pos_menor], pos_menor+1);

	return 0;
}
