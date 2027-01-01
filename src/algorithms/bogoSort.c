#include <stdio.h>
#include "sorts.h"
#include "common.h"

void bogoSort(int tab[], int n) { // fastest sorting algorithm
  while (!is_sorted(tab, n)) { // As long as it's not sorted we shuffle the array
    shuffle(tab, n);
  }
}
