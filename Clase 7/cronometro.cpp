#include <stdio.h>
#include <conio.h>  // Para usar kbhit() y getch()
#include <windows.h> // Para usar Sleep()

int main() {
    int segundos = 0;
    int minutos = 0;
    int horas = 0;
    char opcion;
    int corriendo = 0; // 0: Pausado, 1: Corriendo

    printf("Presione 'i' para iniciar, 'p' para pausar, 'r' para reiniciar, 'f' para finalizar:\n");

    while (1) {
        // Si el cronómetro está corriendo, actualizar el tiempo
        if (corriendo) {
            Sleep(1000); // Esperar 1 segundo
            segundos++;

            // Actualizar minutos y horas
            if (segundos == 60) {
                segundos = 0;
                minutos++;
            }
            if (minutos == 60) {
                minutos = 0;
                horas++;
            }

            // Mostrar tiempo transcurrido
            printf("\rTiempo transcurrido: %02d horas, %02d minutos, %02d segundos.", horas, minutos, segundos);
            fflush(stdout);  // Asegurar que la salida se actualice inmediatamente
        }

        // Si una tecla ha sido presionada, verificar la opción
        if (_kbhit()) {  // Detectar si se presionó una tecla
            opcion = _getch();  // Leer la tecla sin esperar Enter

            if (opcion == 'i') {
                corriendo = 1;  // Iniciar cronómetro
                printf("\nCronometro iniciado...\n");
            } else if (opcion == 'p') {
                corriendo = 0;  // Pausar cronómetro
                printf("\nCronometro pausado.\n");
            } else if (opcion == 'r') {
                segundos = 0;
                minutos = 0;
                horas = 0;
                corriendo = 0;  // Reiniciar y pausar
                printf("\nCronometro reiniciado.\n");
            } else if (opcion == 'f') {
                printf("\nCronometro finalizado.\n");
                break; // Salir del bucle y finalizar el cronómetro
            }
        }
    }

    return 0;
}



