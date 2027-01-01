#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "common.h"

// Swap two elements
void swap(int* x, int* y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

// Initialise an array
void toSort(int tab[], int n) {
  printf("What do you want to sort today ? >");
  for (int i = 0; i < n; i++) {
    int element;
    scanf("%d", &element);

    tab[i] = element;
  }
}

// Check if an array is sorted
int is_sorted(int tab[], int n) {
  for (int i = 0; i < n - 1; i++) {
    if (tab[i] > tab[i + 1])
      return 0;
  }
  return 1;
}

// Shuffle an array
void shuffle(int tab[], int n) {
  srand(time(NULL));
  for (int i = 0; i < n - 1; i++) {
    int j = rand() % n;

    swap(&tab[i], &tab[j]); // Swap the i element whith a random one in the array
  }
}

// Print the array...
void printArray(int tab[], int n) {
  for (int i = 0; i < n; i++){
    printf("%d ", tab[i]);
  }
  printf("\n");
}
