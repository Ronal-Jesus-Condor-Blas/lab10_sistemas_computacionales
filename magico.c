#include <stdio.h>
#include <stdlib.h>

int** crearMatriz(int n) {
    int** matriz = (int**)malloc(n * sizeof(int*));

    if (matriz == NULL) {
        printf("Error al asignar memoria.\n");
        return NULL;
    }

    for (int i = 0; i < n; i++) {
        matriz[i] = (int*)malloc(n * sizeof(int));

        if (matriz[i] == NULL) {
            printf("Error al asignar memoria.\n");
            return NULL;
        }
    }

    return matriz;
}

void ingresarValores(int** matriz, int n) {
    printf("Ingrese los valores de la matriz:\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Valor [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

void liberarMatriz(int** matriz, int n) {
    for (int i = 0; i < n; i++) {
        free(matriz[i]);
    }

    free(matriz);
}

int esCuadradoMagico(int** matriz, int n, int* sumaConstante) {
    int sumaDiagonal1 = 0;
    int sumaDiagonal2 = 0;

    for (int i = 0; i < n; i++) {
        sumaDiagonal1 += matriz[i][i];
        sumaDiagonal2 += matriz[i][n - 1 - i];
    }

    if (sumaDiagonal1 != sumaDiagonal2) {
        return 0;
    }

    *sumaConstante = sumaDiagonal1;

    for (int i = 0; i < n; i++) {
        int sumaFila = 0;
        int sumaColumna = 0;

        for (int j = 0; j < n; j++) {
            sumaFila += matriz[i][j];
            sumaColumna += matriz[j][i];
        }

        if (sumaFila != *sumaConstante || sumaColumna != *sumaConstante) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int n;
    int sumaConstante = 0;

    printf("Ingrese la dimension N de la matriz: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Error: N debe ser mayor que 0.\n");
        return 1;
    }

    int** matriz = crearMatriz(n);

    if (matriz == NULL) {
        return 1;
    }

    ingresarValores(matriz, n);

    if (esCuadradoMagico(matriz, n, &sumaConstante)) {
        printf("Es un cuadrado magico. Suma constante: %d\n", sumaConstante);
    } else {
        printf("No es un cuadrado magico. Resultado: N\n");
    }

    liberarMatriz(matriz, n);

    return 0;
}