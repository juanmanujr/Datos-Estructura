//codigo que simule el funcionamiento de un cronómetro.
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>

int main(){
	int hh=0, mm=0, ss=0;
	while(hh<24){
		while(mm<60){
			while(ss<60){
				system("cls");
				printf("%.2d:%.2d:%.2d", hh, mm, ss);
				Sleep(1000);
				ss++;
			}
			ss=0;
			mm++;
		}
		mm=0;
		hh++;
	}
	
	
	return 0;
}
