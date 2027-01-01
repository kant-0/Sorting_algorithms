 #include <stdio.h>
 #include "sorts.h"
#include "common.h"

void selectionSort(int tab[], int n) {
    for (int i = 0; i < n; i++) { // Premier "curseur"
        int min = i; // On "suppose" que le premier curseur est le minimum

        for (int j = i; j < n; j++) { // On passe en revue les élément après le premier curseur
            if (tab[min] > tab[j]) // Si le minimum supposé n'est pas le minimum réel..
                min = j; // On suppose que le minimum réel est le nouveau minimum trouvé
        }

        if (min != i) { // Évite l'échange inutile où tab[i] est le minimum
            swap(&tab[min], &tab[i]);
        }

    }
}
