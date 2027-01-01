#include <stdio.h>
#include "sorts.h"
#include "common.h"

void heapify(int tab[], int n, int i) { // Establishes the rule "my parent is greater than me"
    int largest = i;
    int left = 2 * i + 1; // Left child
    int right = 2 * i + 2; // Right child

    if ((left < n) && (tab[left] > tab[largest])) { // Update the largest element (the parent) if the left child is greater
        largest = left;
    }

    if ((right < n) && (tab[right] > tab[largest])) {
        largest = right;
    }

    if (largest != i) { // Swap the parent with a child if the child is greater
        swap(&tab[i], &tab[largest]);
        heapify(tab, n, largest);
    }
}

void heapSort(int tab[], int n) {

    for (int i = n / 2 - 1; i >= 0; i--) { // Build the heap starting from the internal nodes (leaves start at n/2, and leaves are already valid heaps)
        heapify(tab, n, i);
    }

    for (int i = n - 1; i > 0; i--) {
        swap(&tab[0], &tab[i]); // Swap the first element, which is always the largest, with the last element 

        heapify(tab, i, 0); // Rebuild the heap
    }
}
