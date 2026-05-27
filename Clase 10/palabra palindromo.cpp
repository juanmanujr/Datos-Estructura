#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char palabra[100], palabraLimpia[100];
    int longitud, j = 0;

    printf("Ingrese una palabra o frase: ");
    fgets(palabra, sizeof(palabra), stdin);

    // Eliminar el salto de línea al final de la entrada
    if (palabra[strlen(palabra) - 1] == '\n') {
        palabra[strlen(palabra) - 1] = '\0';
    }

    // Limpiar la cadena: eliminar espacios y convertir a minúsculas
    for (int i = 0; palabra[i] != '\0'; i++) {
        if (palabra[i] != ' ') {
            palabraLimpia[j++] = tolower(palabra[i]);
        }
    }
    palabraLimpia[j] = '\0'; // Finalizar la cadena limpia

    // Verificar si la cadena limpia es palíndroma
    longitud = strlen(palabraLimpia);
    int esPalindroma = 1;
    for (int i = 0; i < longitud / 2; i++) {
        if (palabraLimpia[i] != palabraLimpia[longitud - i - 1]) {
            esPalindroma = 0; // No es palíndroma
            break;
        }
    }

    if (esPalindroma) {
        printf("La palabra o frase es palíndroma.\n");
    } else {
        printf("La palabra o frase no es palíndroma.\n");
    }

    return 0;
}
