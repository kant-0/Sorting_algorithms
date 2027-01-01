#include <stdio.h>
#include "sorts.h"
#include "common.h"

void merge(int tab[], int left, int mid, int right) {
    int i = 0; // Indice de position de la liste gauche
    int j = 0; // Indice de position de la liste droite
    int k = left;

    int n1 = mid - left + 1; // Taille liste gauche
    int n2 = right - mid; // Taille liste droite

    int leftTab[n1];
    int rightTab[n2];

    for (int i = 0; i < n1; i++) { // On copie les élément de gauche du tableau dans la liste de gauche
        leftTab[i] = tab[left + i];
    }

    for (int i = 0; i < n2; i++) {  // On copie les élément de droite du tableau dans la liste de droite
        rightTab[i] = tab[mid + i + 1];
    }

    while ((i < n1) && (j < n2)) { // Évite de dépasser une des listes
        if (leftTab[i] <= rightTab[j]) { // On ajoute les élements les plus petit des deux listes en premier
            tab[k] = leftTab[i];
            i++;
        } else {
            tab[k] = rightTab[j];
            j++;
        }
        k++;
    }

    while (i < n1) { // On copie les éléments restant s'il y en a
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
    if (left < right) { // Si la liste comporte au minimum deux éléments
        int mid = left + (right - left) / 2; // Le milieu de la liste

        mergeSort(tab, left, mid); // Appel récursif sur la liste de gauche
        mergeSort(tab, mid + 1, right); // Appel récursif sur la liste de droite

        merge(tab, left, mid, right); // On rassemble les deux listes
    }
}
