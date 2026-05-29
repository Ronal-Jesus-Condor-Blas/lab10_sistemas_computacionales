#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* comprimirRLE(const char* cadena) {
    const char* ptr = cadena;
    char* comprimida = malloc(strlen(cadena) * 2 + 1);

    if (comprimida == NULL) {
        printf("Error al asignar memoria.\n");
        return NULL;
    }

    char* salida = comprimida;

    while (*ptr != '\0') {
        char caracter_actual = *ptr;
        int contador = 0;

        while (*ptr == caracter_actual && *ptr != '\0') {
            contador++;
            ptr++;
        }

        salida += sprintf(salida, "%c%d", caracter_actual, contador);
    }

    *salida = '\0';

    return comprimida;
}

int main(int argc, char* argv[]) {
    if (argc != 2) {
        printf("Uso correcto: ./rle \"AAAAABBBCC\"\n");
        return 1;
    }

    char* resultado = comprimirRLE(argv[1]);

    if (resultado == NULL) {
        return 1;
    }

    printf("Cadena comprimida: %s\n", resultado);

    free(resultado);

    return 0;
}