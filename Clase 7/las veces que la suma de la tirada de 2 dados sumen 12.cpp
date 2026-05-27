#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int dado1, dado2;
    int suma12 = 0;  // Contador para las veces que la suma es 12
    int tirada = 0;  // Contador de tiradas totales
    int max_tiradas = 100;  // Número máximo de tiradas

    // Inicializar el generador de números aleatorios con la hora del sistema
    srand(time(NULL));

    // Mientras no alcancemos las 100 tiradas
    while (tirada < max_tiradas) {
        // Generar dos números aleatorios entre 1 y 6 (simulando dos dados)
        dado1 = rand() % 6 + 1;
        dado2 = rand() % 6 + 1;

        // Verificar si la suma de los dos dados es 12
        if (dado1 + dado2 == 12) {
            suma12++;  // Incrementar el contador
        }

        // Imprimir cada tirada (opcional)
        printf("Tirada %d: Dado 1 = %d, Dado 2 = %d, Suma = %d\n", tirada + 1, dado1, dado2, dado1 + dado2);

        // Incrementar el contador de tiradas
        tirada++;
    }

    // Mostrar el resultado
    printf("\nLa suma fue 12 en %d ocasiones.\n", suma12);

    return 0;
}
