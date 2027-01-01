#include <stdio.h>
#include "sorts.h"
#include "common.h"

void merge(int tab[], int left, int mid, int right) {
    int i = 0; // Index of the left list
    int j = 0; // Index of the right list
    int k = left;

    int n1 = mid - left + 1; // Size of the left list
    int n2 = right - mid; // Size of the right list

    int leftTab[n1];
    int rightTab[n2];

    for (int i = 0; i < n1; i++) { // Copy the left elements of the array into the left list
        leftTab[i] = tab[left + i];
    }

    for (int i = 0; i < n2; i++) {  // Copy the right elements of the array into the right list
        rightTab[i] = tab[mid + i + 1];
    }

    while ((i < n1) && (j < n2)) { // Prevents going beyond either list
        if (leftTab[i] <= rightTab[j]) { // Add the smallest elements from both lists first
            tab[k] = leftTab[i];
            i++;
        } else {
            tab[k] = rightTab[j];
            j++;
        }
        k++;
    }

    while (i < n1) { // Copy the remaining elements, if any
        tab[k] = leftTab[i];
        i++;
        k++;
    }

    while (j < n2) {
        tab[k] = rightTab[j];
        j++;
        k++;
    }
}

void mergeSort(int tab[], int left, int right) {
    if (left < right) { // If the list contains at least two elements
        int mid = left + (right - left) / 2; // Middle position of the list

        mergeSort(tab, left, mid); // Recursive call on the left list
        mergeSort(tab, mid + 1, right); // Recursive call on the right list

        merge(tab, left, mid, right); // Merge the two lists
    }
}
