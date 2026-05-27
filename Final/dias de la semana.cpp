//Desarrolle un pseudocodigo que permita ingresar los números correspondientes a los días de la semana y que la misma imprima el día en letras.
// Prever un mensaje de error en el caso que se ingrese un día que no exista.
#include <stdio.h>
int main(){
	int dia;
	printf("Ingrese un numero del 1 al 7 para seleccionar un numero de la semana: ");
	scanf("%d", &dia);
	switch(dia){
		case 1:
			printf("Domingo\n");
			break;
		case 2:
			printf("Lunes\n");
			break;
		case 3:
			printf("Martes\n");
			break;
		case 4:
			printf("Miercoles\n");
			break;
		case 5:
			printf("Jueves\n");
			break;
		case 6:
			printf("Viernes\n");
			break;
		case 7:
			printf("Sabado\n");
			break;
		default:
			printf("Error. El numero ingresado no corresponde a un dia de la semana");
	}
	return 0;
}
