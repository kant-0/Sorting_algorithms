#include <stdio.h>
#include "common.h"

// Échange de deux élément
void swap(int* x, int* y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

void toSort(int tab[], int n) {
  printf("What do you want to sort today ? >");
  for (int i = 0; i < n; i++) {
    int element;
    scanf("%d", &element);

    tab[i] = element;
  }

}

void printArray(int tab[], int n) {
  for (int i = 0; i < n; i++){
    printf("%d ", tab[i]);
  }
  printf("\n");
}
