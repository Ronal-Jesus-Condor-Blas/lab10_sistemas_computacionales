#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TEXTO 100

typedef struct Nodo {
    char texto[MAX_TEXTO];
    struct Nodo* siguiente;
} Nodo;

Nodo* crearNodo(const char* texto) {
    Nodo* nuevo = (Nodo*)malloc(sizeof(Nodo));

    if (nuevo == NULL) {
        printf("Error al asignar memoria.\n");
        return NULL;
    }

    strcpy(nuevo->texto, texto);
    nuevo->siguiente = NULL;

    return nuevo;
}

void agregarAlInicio(Nodo** cabeza, const char* texto) {
    Nodo* nuevo = crearNodo(texto);

    if (nuevo == NULL) {
        return;
    }

    nuevo->siguiente = *cabeza;
    *cabeza = nuevo;
}

void mostrarHistorial(Nodo* cabeza) {
    Nodo* actual = cabeza;

    printf("\nHistorial de comandos:\n");

    while (actual != NULL) {
        printf("- %s\n", actual->texto);
        actual = actual->siguiente;
    }

    printf("\n");
}

void guardarHistorialTXT(Nodo* cabeza) {
    FILE* archivo = fopen("historial.txt", "w");

    if (archivo == NULL) {
        printf("Error: no se pudo crear el archivo historial.txt\n");
        return;
    }

    Nodo* actual = cabeza;

    fprintf(archivo, "Historial de comandos:\n");

    while (actual != NULL) {
        fprintf(archivo, "- %s\n", actual->texto);
        actual = actual->siguiente;
    }

    fclose(archivo);

    printf("Historial guardado correctamente en historial.txt\n");
}

void liberarLista(Nodo* cabeza) {
    Nodo* actual = cabeza;

    while (actual != NULL) {
        Nodo* temporal = actual;
        actual = actual->siguiente;
        free(temporal);
    }
}

int main() {
    Nodo* historial = NULL;
    char entrada[MAX_TEXTO];

    while (1) {
        printf("Ingrese una palabra o frase: ");
        fgets(entrada, MAX_TEXTO, stdin);

        entrada[strcspn(entrada, "\n")] = '\0';

        if (strcmp(entrada, "historial") == 0) {
            mostrarHistorial(historial);
        }
        else if (strcmp(entrada, "salir") == 0) {
            guardarHistorialTXT(historial);
            liberarLista(historial);
            printf("Memoria liberada. Programa finalizado.\n");
            break;
        }
        else {
            agregarAlInicio(&historial, entrada);
        }
    }

    return 0;
}