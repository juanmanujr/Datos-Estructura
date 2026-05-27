#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numero_usuario;
    int numero_aleatorio;
    int intentos = 0;

    // Inicializar el generador de números aleatorios con la hora actual del sistema
    srand(time(NULL));

    // Generar un número aleatorio entre 1 y 100
    numero_aleatorio = rand() % 100 + 1;

    printf("He pensado un numero entre 1 y 100. Intenta adivinarlo.\n");

    // Solicitar el primer número al usuario
    printf("Introduce un numero: ");
    scanf("%d", &numero_usuario);
    intentos++;

    // Ciclo while que se repite hasta que el usuario adivine el número
    while (numero_usuario != numero_aleatorio) {
        // Comparar el número del usuario con el número aleatorio
        if (numero_usuario < numero_aleatorio) {
            printf("El numero que has introducido es menor. Intenta de nuevo.\n");
        } else if (numero_usuario > numero_aleatorio) {
            printf("El numero que has introducido es mayor. Intenta de nuevo.\n");
        }
        
        // Volver a pedir un número al usuario
        printf("Introduce un numero: ");
        scanf("%d", &numero_usuario);
        intentos++;
    }

    // Cuando adivina el número
    printf("¡Felicidades! Adivinaste el numero en %d intentos.\n", intentos);

    return 0;
}
