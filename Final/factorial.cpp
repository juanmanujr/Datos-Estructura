//Hace un pseudocodigo que halle el factorial de un número. 
#include <stdio.h>
int main (){
	int n, factorial=1, i;
	printf("Ingrese un numero positivo: ");
	scanf("%d", &n);
	
	if(n<0){
		printf("El factorial de un numero negativo no esta definido");
	}else{
		for(i=1; i<=n; i++){
			factorial=factorial*i;
		}
	}
	printf("El factorial es:%d", factorial);
	
	
	return 0;
}
