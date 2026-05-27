#include <stdio.h>
#include <string.h>

int main() {
    char frases[10][100];  // Array para 10 frases, cada una de hasta 100 caracteres
    int i;
    
    // a. Ingresar las 10 frases
    printf("Introduce 10 frases:\n");
    for (i = 0; i < 10; i++) {
        printf("Frase %d: ", i + 1);
        fgets(frases[i], sizeof(frases[i]), stdin);
        frases[i][strcspn(frases[i], "\n")] = 0;  // Eliminar el salto de línea
    }
    
    // b. Imprimir todas las frases
    printf("\nFrases ingresadas:\n");
    for (i = 0; i < 10; i++) {
        printf("%d: %s\n", i + 1, frases[i]);
    }
    
    // c. Encontrar y mostrar la frase más larga
    int maxLen = 0, minLen = strlen(frases[0]);
    int posMax = 0, posMin = 0;
    
    for (i = 0; i < 10; i++) {
        int len = strlen(frases[i]);
        if (len > maxLen) {
            maxLen = len;
            posMax = i;
        }
        if (len < minLen) {
            minLen = len;
            posMin = i;
        }
    }
    
    printf("\nFrase más larga: \"%s\" (Longitud: %d, Posición: %d)\n", frases[posMax], maxLen, posMax + 1);
    printf("Frase más corta: \"%s\" (Longitud: %d, Posición: %d)\n", frases[posMin], minLen, posMin + 1);
    
    return 0;
}

