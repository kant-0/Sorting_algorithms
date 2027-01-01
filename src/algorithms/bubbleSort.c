#include <stdio.h>
#include "sorts.h"
#include "common.h"

void bubbleSort(int tab[], int n) {
    for (int i = 0; i < n-1; i++) {
        int swapped = 0; // variable used to check if an exchange is made

        for (int j = 0; j < n - i - 1; j++) { // The loop sotp at the already sorted elements
            if (tab[j] > tab[j + 1]) { // If the next element is smaller
                swap(&tab[j], &tab[j+1]); // We swap the elements

                swapped = 1; // At least one element has been changed
            }
        }

        if (!swapped) { // Avoid the case where the array is already sorted
            break;
        }
    }
}
