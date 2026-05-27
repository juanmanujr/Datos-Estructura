#include <stdio.h>

int main() {
    int primero, segundo;
    int contador = 0, pares = 0, sumaImpares = 0;

    // Solicitar los dos números al usuario
    printf("Ingrese el primer número: ");
    scanf("%d", &primero);
    printf("Ingrese el segundo número (debe ser mayor que el primero): ");
    scanf("%d", &segundo);

    // Verificar que el segundo número sea mayor que el primero
    if (segundo <= primero) {
        printf("Error: El segundo número debe ser mayor que el primero.\n");
        return 1; // Finalizar el programa en caso de error
    }

    printf("\nNúmeros separados por 7 unidades dentro del rango:\n");

    // Bucle para procesar los números entre "primero" y "segundo"
    int numero = primero;
    while (numero <= segundo) {
        printf("%d ", numero); // Imprimir el número actual
        contador++; // Contar el número

        // Clasificar el número como par o impar
        if (numero % 2 == 0) {
            pares++; // Contar los pares
        } else {
            sumaImpares += numero; // Acumular la suma de los impares
        }

        numero += 7; // Incrementar el número en 7
    }

    if (contador == 0) {
        printf("No hay números separados por 7 dentro del rango.\n");
    } else {
        // Resultados finales
        printf("\n\nResultados:\n");
        printf("Cantidad de números generados: %d\n", contador);
        printf("Cantidad de números pares: %d\n", pares);
        printf("Suma de los números impares: %d\n", sumaImpares);
    }

    return 0;
}

