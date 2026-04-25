#include <stdio.h>

int main() {
    int num, i, suma;

    printf("Ingrese un número entero positivo: ");
    scanf("%d", &num);

    suma = 0;
    for (i = 1; i <= num; i++) {
        if (i % 2 == 0) {
            suma += i;
        }
    }

    printf("La suma de los números pares desde 1 hasta %d es: %d\n", num, suma);

    return 0;
}