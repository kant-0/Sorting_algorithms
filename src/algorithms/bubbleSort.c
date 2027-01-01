#include <stdio.h>
#include "sorts.h"
#include "common.h"

void bubbleSort(int tab[], int n) {
    for (int i = 0; i < n-1; i++) {
        int swapped = 0; // Variable permettant de vérifier si un échange a été effectué

        for (int j = 0; j < n - i - 1; j++) { // La boucle s'arrête aux éléments déjà rangés
            if (tab[j] > tab[j + 1]) { // Si l'élément suivant n'est pas plus grand...
                swap(&tab[j], &tab[j+1]); // On échange

                swapped = 1; // Au moins un échange a été effectué
            }
        }

        if (!swapped) { // Évite le cas où la liste est déjà trié
            break;
        }
    }
}
