//d. Hacer un pseudocodigo que solo nos permita introducir SI ó NO
//en mayúsculas
#include <stdio.h>

int main() {
    char c[3];

    while (1) {
        printf("Introduce 'SI' o 'NO' en mayusculas: ");
        scanf("%2s", c); 

        
        if ((c[0] == 'S' && c[1] == 'I' && c[2] == '\0') ||
            (c[0] == 'N' && c[1] == 'O' && c[2] == '\0')) {
            printf(" %s\n", c);
            break;
        } else {
            printf(" Por favor introduce solo 'SI' o 'NO'\n");
        }
    }

    return 0;
}


