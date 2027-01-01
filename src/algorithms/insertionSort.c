#include <stdio.h>
#include "sorts.h"
#include "common.h"

void insertionSort(int tab[], int n) {
    for (int i = 1; i < n; i++) {
        int key = tab[i];
        int j = i - 1;

        while ((j >= 0) && (tab[j] > key)) { // Loop that shifts the elements
            tab[j + 1] = tab[j];
            j--;
        }
        tab[j+1] = key; // Insert the key into the newly created empty space
    }
}
