#include <stdio.h>

int main() {
    int opcion, producto, cantidad, tamano_inventario;

    printf("tamaño del inventario: ");
    scanf("%d", &tamano_inventario);

    int inventario[tamano_inventario];

    for (int i = 0; i < tamano_inventario; i++) {
        inventario[i] = 0;
    }

    do {
        printf("Menu:\n");
        printf("1. Añadir producto al inventario\n");
        printf("2. quitar producto del inventario\n");
        printf("3. producto en el inventario\n");
        printf("4. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);
        switch (opcion) {
            case 1:
                printf("numero de producto: ");
                scanf("%d", &producto);
                printf("cantidad a añadir: ");
                scanf("%d", &cantidad);
                if (producto >= 1 && producto <= tamano_inventario) {
                    inventario[producto - 1] += cantidad;
                } else {
                    printf("no me lo haye.\n");
                }
                break;
            case 2:
                printf("numero de producto: ");
                scanf("%d", &producto);
                printf("cantidad a restar: ");
                scanf("%d", &cantidad);
                if (producto >= 1 && producto <= tamano_inventario) {
                    if (inventario[producto - 1] >= cantidad) {
                        inventario[producto - 1] -= cantidad;
                    } else {
                        printf("no se lo pude quitar.\n");
                    }
                } else {
                    printf("no se pudo pon otro.\n");
                }
                break;
            case 3:
                printf("pon el numero de producto: ");
                scanf("%d", &producto);
                if (producto >= 1 && producto <= tamano_inventario) {
                    printf("La cantidad en el inventario es: %d\n", inventario[producto - 1]);
                } else {
                    printf("ni que fueran tacos.\n");
                }
                break;
            case 4:
                printf("Sale joven.\n");
                break;
            default:
                printf("no se pudo joven.\n");
        }
    } while (opcion != 4);

    return 0;
}