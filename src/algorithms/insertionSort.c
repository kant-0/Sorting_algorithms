#include <stdio.h>
#include "sorts.h"
#include "common.h"

void insertionSort(int tab[], int n) {
    for (int i = 1; i < n; i++) {
        int key = tab[i];
        int j = i - 1;

        while ((j >= 0) && (tab[j] > key)) { // Boucle permettant de décaller les élément
            tab[j + 1] = tab[j];
            j--;
        }
        tab[j+1] = key; // On insère la clé dans l'espace créée
    }
}
