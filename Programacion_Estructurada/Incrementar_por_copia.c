#include <stdio.h>

void incrementarPorCopia(int num) {
    num += 5;
    printf("El valor incrementado es: %d\n", num);
}

int main() {
    int variable = 10;
    
    printf("Valor original: %d\n", variable);
    incrementarPorCopia(variable);
    printf("Valor después de la función: %d\n", variable);

    return 0;
}