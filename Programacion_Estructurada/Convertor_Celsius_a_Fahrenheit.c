#include <stdio.h>

int main() {
    int celsius, faren;

    printf("Ingrese los grados a convertir: ");
    scanf("%d", &celsius);

    faren = (celsius * 1.8) + 32;

    printf("%d grados Celsius equivalen a %d grados Fahrenheit\n", celsius, faren);

    return 0;
}