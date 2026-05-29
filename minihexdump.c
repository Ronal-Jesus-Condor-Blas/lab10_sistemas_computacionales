#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#define TAM_BLOQUE 16

void imprimirHexdump(FILE* archivo) {
    unsigned char buffer[TAM_BLOQUE];
    size_t bytesLeidos;
    unsigned int desplazamiento = 0;

    while ((bytesLeidos = fread(buffer, 1, TAM_BLOQUE, archivo)) > 0) {
        printf("%08x: ", desplazamiento);

        for (size_t i = 0; i < TAM_BLOQUE; i++) {
            if (i < bytesLeidos) {
                printf("%02x ", buffer[i]);
            } else {
                printf("   ");
            }
        }

        printf(" ");

        for (size_t i = 0; i < bytesLeidos; i++) {
            if (isprint(buffer[i])) {
                printf("%c", buffer[i]);
            } else {
                printf(".");
            }
        }

        printf("\n");

        desplazamiento += bytesLeidos;
    }
}

int main(int argc, char* argv[]) {
    if (argc != 2) {
        printf("Uso correcto: ./minihexdump archivo.txt\n");
        return 1;
    }

    FILE* archivo = fopen(argv[1], "rb");

    if (archivo == NULL) {
        printf("Error: no se pudo abrir el archivo %s\n", argv[1]);
        return 1;
    }

    imprimirHexdump(archivo);

    fclose(archivo);

    return 0;
}