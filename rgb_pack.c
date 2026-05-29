#include <stdio.h>
#include <stdint.h>

uint32_t empaquetar(uint8_t r, uint8_t g, uint8_t b, uint8_t a) {
    return ((uint32_t)r << 24) |
           ((uint32_t)g << 16) |
           ((uint32_t)b << 8)  |
           ((uint32_t)a);
}

void desempaquetar(uint32_t paquete) {
    uint8_t r = (paquete >> 24) & 0xFF;
    uint8_t g = (paquete >> 16) & 0xFF;
    uint8_t b = (paquete >> 8)  & 0xFF;
    uint8_t a = paquete & 0xFF;

    printf("Desempaquetado: R=%u, G=%u, B=%u, A=%u\n", r, g, b, a);
}

int main() {
    unsigned int r, g, b, a;

    printf("Ingrese R: ");
    scanf("%u", &r);

    printf("Ingrese G: ");
    scanf("%u", &g);

    printf("Ingrese B: ");
    scanf("%u", &b);

    printf("Ingrese A: ");
    scanf("%u", &a);

    if (r > 255 || g > 255 || b > 255 || a > 255) {
        printf("Error: los valores deben estar entre 0 y 255.\n");
        return 1;
    }

    uint32_t paquete = empaquetar((uint8_t)r, (uint8_t)g, (uint8_t)b, (uint8_t)a);

    printf("Valor empaquetado: %u\n", paquete);
    desempaquetar(paquete);

    return 0;
}