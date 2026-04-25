#include <stdio.h>

void incrementarPorReferencia(int *ptr) {
    *ptr += 5;
    printf("El valor incrementado es: %d\n", *ptr);
}

int main() {
    int variable = 10;
    
    printf("Valor original: %d\n", variable);
    incrementarPorReferencia(&variable);
    printf("Valor después de la función: %d\n", variable);

    return 0;
}