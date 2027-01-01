#include <stdio.h>
#include "sorts.h"

// Échange de deux élément
void swap(int* x, int* y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}
