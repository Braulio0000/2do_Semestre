#include <stdio.h>

int main() {
  int filas, columnas;

  printf("Ingresa el número de filas del arreglo: ");
  scanf("%d", &filas);

  printf("Ingresa el número de columnas del arreglo: ");
  scanf("%d", &columnas);

  int A[filas][columnas], B[filas][columnas], C[filas][columnas], D[filas][columnas];

  printf("Ingresa los valores para el arreglo A:\n");
  for(int i = 0; i < filas; i++) {
    for(int j = 0; j < columnas; j++) {
      printf("A[%d][%d]: ", i, j);
      scanf("%d", &A[i][j]);
    }
  }

  printf("Ingresa los valores para el arreglo B:\n");
  for(int i = 0; i < filas; i++) {
    for(int j = 0; j < columnas; j++) {
      printf("B[%d][%d]: ", i, j);
      scanf("%d", &B[i][j]);
    }
  }

  for(int i = 0; i < filas; i++) {
    for(int j = 0; j < columnas; j++) {
      C[i][j] = A[i][j] + B[i][j];
      D[i][j] = A[i][j] - B[i][j];
    }
  }

  printf("\nArreglo A:\n");
  for(int i = 0; i < filas; i++) {
    for(int j = 0; j < columnas; j++) {
      printf("%d ", A[i][j]);
    }
    printf("\n");
  }

  printf("\nArreglo B:\n");
  for(int i = 0; i < filas; i++) {
    for(int j = 0; j < columnas; j++) {
      printf("%d ", B[i][j]);
    }
    printf("\n");
  }

  printf("\nArreglo C:\n");
  for(int i = 0; i < filas; i++) {
    for(int j = 0; j < columnas; j++) {
      printf("%d ", C[i][j]);
    }
    printf("\n");
  }

  printf("\nArreglo D:\n");
  for(int i = 0; i < filas; i++) {
    for(int j = 0; j < columnas; j++) {
      printf("%d ", D[i][j]);
    }
    printf("\n");
  }

  return 0;
}