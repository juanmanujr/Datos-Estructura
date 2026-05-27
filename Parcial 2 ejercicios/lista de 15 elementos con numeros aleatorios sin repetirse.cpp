//Crear e imprimir una lista unidimensional de 15 elementos
// generados con números aleatorios comprendidos del 1 al 100,
// de tal forma que ninguno se repita.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
	int v[15];
	int i, j, num_unico;
	
	srand(time(NULL));
	
	for(i=0; i<15; i++){
		do{
			num_unico=rand()%100+1;
			//verificar que num_unico no este ya en el arreglo
			int repetido=0;
			for(j=0; j<i; j++){
				if(v[j]==num_unico){
					repetido=1;
					break;
				}
			}
			if(!repetido){
				v[i]=num_unico;//asignar el numero si es unico
				break;
			}
		}
		while(1);
	}
	//imprimir el arreglo
	printf("Lista de numeros aleatorios unicos:\n");
	for(i=0; i<15; i++){
		printf("%d\n", v[i]);
	}
	printf("\n");
	return 0;
}
