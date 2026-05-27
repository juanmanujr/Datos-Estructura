//Haz un pseudocodigo que simule el funcionamiento de un cronómetro. 
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
int main(){
	int h=0, m=0, s=0;
	
	while(h<24){
		while(m<60){
			while(s<60){
				system("cls");
				printf("%.2d:%.2d:%.2d", h, m, s);
				s++;
				Sleep(1000);
			}
			s=0;
			m++;
		}
		m=0;
		h++;
	}
	return 0;
}
