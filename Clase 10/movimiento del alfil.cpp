#include <stdio.h>

int main() {
    int tablero[8][8];
    int fila, columna;

    // Inicializar el tablero con 0s
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            tablero[i][j] = 0;
        }
    }

    // Solicitar la posición inicial del alfil
    printf("Ingrese la fila (0-7) en la que está el alfil: ");
    scanf("%d", &fila);
    printf("Ingrese la columna (0-7) en la que está el alfil: ");
    scanf("%d", &columna);

    // Colocar el alfil en la posición inicial
    tablero[fila][columna] = 1;

    // Marcar las posiciones posibles de movimiento para el alfil

    // Diagonal superior izquierda
    for (int i = fila - 1, j = columna - 1; i >= 0 && j >= 0; i--, j--) {
        tablero[i][j] = 2;
    }

    // Diagonal superior derecha
    for (int i = fila - 1, j = columna + 1; i >= 0 && j < 8; i--, j++) {
        tablero[i][j] = 2;
    }

    // Diagonal inferior izquierda
    for (int i = fila + 1, j = columna - 1; i < 8 && j >= 0; i++, j--) {
        tablero[i][j] = 2;
    }

    // Diagonal inferior derecha
    for (int i = fila + 1, j = columna + 1; i < 8 && j < 8; i++, j++) {
        tablero[i][j] = 2;
    }

    // Imprimir el tablero
    printf("Tablero de ajedrez con posiciones de movimiento del alfil:\n");
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            if (i == fila && j == columna) {
                printf(" A "); // Posición inicial del alfil
            } else if (tablero[i][j] == 2) {
                printf(" * "); // Posiciones de movimiento
            } else {
                printf(" . "); // Otras posiciones
            }
        }
        printf("\n");
    }

    return 0;
}

