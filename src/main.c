#include <stdio.h>
#include "sorts.h"
#include "common.h"

#define N 10

int main() {
  int choice;
  int tab[N];

  printf("Choose an algorithm :\n"
         "(1) Bubble sort\n"
         "(2) Selection sort\n"
         "(3) Insertion sort\n"
         "(4) Quicksort\n"
         "(5) Merge sort\n"
         "(6) Heapsort\n"
         "(7) Bogosort\n"
         "> ");
  
  if (scanf("%d", &choice) != 1) { // Check if the input is a number
    printf("Invalid input.\n");
    return 1;
  }

  if (choice < 1 || choice > 7) {
    printf("Please choose a valid number.\n");
    return 1;
  }

  toSort(tab, N);

  printf("Before sorting:\n");
  printArray(tab, N);

  switch (choice){
    case 1:
      bubbleSort(tab, N);
      break;

    case 2:
      selectionSort(tab, N);
      break;

    case 3:
      insertionSort(tab, N);
      break;

    case 4:
      quickSort(tab, 0, N-1);
      break;

    case 5:
      mergeSort(tab, 0, N-1);
      break;

    case 6:
      heapSort(tab, N);
      break;

    case 7:
      bogoSort(tab, N);
      break;

    default:
      printf("How did you get here ?"); // Is it even possible to get here ?
      break;
  }

  printf("Here's your sorted array, have a great day :\n");
  printArray(tab, N);


  return 0;
}
