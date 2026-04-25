#include <stdio.h>

int main() {
  int filas, columnas, i, j;
  printf("Ingrese el número de filas y columnas de la matriz: ");
  scanf("%d %d", &filas, &columnas);

  int matriz[filas][columnas];
  printf("Ingrese los elementos de la matriz:\n");

  for (i = 0; i < filas; i++) {
    for (j = 0; j < columnas; j++) {
      scanf("%d", &matriz[i][j]);
    }
  }

  int maximo = matriz[0][0];
  int fila_maximo = 0;
  int columna_maximo = 0;

  for (i = 0; i < filas; i++) {
    for (j = 0; j < columnas; j++) {
      if (matriz[i][j] > maximo) {
        maximo = matriz[i][j];
        fila_maximo = i;
        columna_maximo = j;
      }
    }
  }

  printf("\nLa matriz ingresada es:\n");

  for (i = 0; i < filas; i++) {
    for (j = 0; j < columnas; j++) {
      printf("%d ", matriz[i][j]);
    }
    printf("\n");
  }

  printf("\nEl elemento máximo es %d y se encuentra en la fila %d y columna %d.\n", maximo, fila_maximo, columna_maximo);

  return 0;
}
