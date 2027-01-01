#include <stdio.h>
#include "sorts.h"
#include "common.h"

int medianOfThree(int tab[], int low, int high) { // Strategy used to find the median of the array, widely used in practice
    int mid = (low + high)/2;

    int a = tab[low];
    int b = tab[mid];
    int c = tab[high];

    if ((a <= b && b <= c) || (c <= b && b <= a))
        return mid;
    else if ((b <= a && a <= c) || (c <= a && a <= b))
        return low;
    else
        return high;
}

int partition(int tab[], int low, int high) {
    int pivot_index = medianOfThree(tab, low, high);
    swap(&tab[pivot_index], &tab[high]); // Temporarily swap the pivot with the last element

    int pivot = tab[high]; // Set the pivot value to the last element
    int i = low;

    for (int j = low; j < high; j++) {
        if (tab[j] < pivot) { // Elements smaller than the pivot are swapped with elements on the left
            swap(&tab[i], &tab[j]);
            i++;
        }
    }

    swap(&tab[i], &tab[high]); // Move the pivot back to its correct position
    return i;
}

void quickSort(int tab[], int low, int high) {
    if (low < high) { // At least two elements in the array
        int cut = partition(tab, low, high); // Partition index
        quickSort(tab, low, cut - 1); // Recursive call on the left subarray (elements smaller than the pivot)
        quickSort(tab, cut + 1, high); // Recursive call on the right subarray (elements greater than the pivot)
    }
}
