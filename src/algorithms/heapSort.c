#include <stdio.h>
#include "sorts.h"
#include "common.h"

void heapify(int tab[], int n, int i) { // Met en place la règle "mon père est plus grand que moi"
    int largest = i;
    int left = 2 * i + 1; // le fils de gauche 
    int right = 2 * i + 2; // le fils de droite

    if ((left < n) && (tab[left] > tab[largest])) { // On redefinis le plus grand (le parent) avec le fils le plus grand
        largest = left;
    }

    if ((right < n) && (tab[right] > tab[largest])) {
        largest = right;
    }

    if (largest != i) { // On effectue le changement de parent si un fils est plus grand
        swap(&tab[i], &tab[largest]);
        heapify(tab, n, largest);
    }
}

void heapSort(int tab[], int n) {

    for (int i = n / 2 - 1; i >= 0; i--) { // On effectue la mise en tas en partant des noeuds internes (les feuilles commencent à n/2, or les feuilles sont déjà des tas valides)
        heapify(tab, n, i);
    }

    for (int i = n - 1; i > 0; i--) {
        swap(&tab[0], &tab[i]); // On échange le premier qui est toujours le plus grand, avec le 

        heapify(tab, i, 0); // On refait le tas
    }
}
