 #include <stdio.h>
 #include "sorts.h"
#include "common.h"

void selectionSort(int tab[], int n) {
    for (int i = 0; i < n; i++) { // First "pointer"
        int min = i; // Assume that the first pointer points to the minimum element

        for (int j = i; j < n; j++) { // Go through the elements after the first pointer
            if (tab[min] > tab[j]) // If the assumed minimum is not the actual minimum...
                min = j; // Update the minimum to the newly found one
        }

        if (min != i) { // Avoids an unnecessary swap when tab[i] is already the minimum
            swap(&tab[min], &tab[i]);
        }

    }
}
