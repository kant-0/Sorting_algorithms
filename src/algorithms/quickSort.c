#include <stdio.h>
#include "sorts.h"
#include "common.h"

int medianOfThree(int tab[], int low, int high) { // Stratégie permettant d'avoir la médiane de la liste, très utilisé en pratique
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
    swap(&tab[pivot_index], &tab[high]); // On échange (temporairement) le pivot avec le dernier élément

    int pivot = tab[high]; // On définis la valeur du pivot par le dernier élément
    int i = low;

    for (int j = low; j < high; j++) {
        if (tab[j] < pivot) { // Les éléments plus petits que le pivot sont échangé avec des éléments à gauche
            swap(&tab[i], &tab[j]);
            i++;
        }
    }

    swap(&tab[i], &tab[high]); // On rééchange le pivot
    return i;
}

void quickSort(int tab[], int low, int high) {
    if (low < high) { // Liste à deux éléments min
        int cut = partition(tab, low, high); // indice de la coupe
        quickSort(tab, low, cut - 1); // Appel récursif sur le tableau de gauche (plus petis que le pivot)
        quickSort(tab, cut + 1, high); // Appel récursif sur le tableau de droite (plus grand que le pivot)
    }
}
