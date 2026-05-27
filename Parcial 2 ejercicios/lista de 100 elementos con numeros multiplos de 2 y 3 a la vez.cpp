//Imprimir, sumar y contar los elementos 
//como así la posición de una lista de 100 
//elementos, que sean al mismo tiempo múltiplos 
//de 2 y de 3. Generar los números de manera 
//aleatoria.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int v[100], i=0, suma=0, c=0;
int main(){
	srand(time(NULL));
	for(i=0; i<100; i++){
		v[i]=rand()%100 + 1;
		if(v[i]%2==0 && v[i]%3==0){
			suma=suma+v[i];
			c++;
			printf("\n%d posicion %d", v[i], i);
		}
	}
	printf("\nLa suma de los multiplos de 2 y 3 del 1 al 100 son: %d", suma);
	printf("\nLa cantidad de los multiplos de 2 y de 3 del 1 al 100 son: %d\n", c);
	return 0;
	}
	

