#include <stdio.h>
#include "sorts.h"
#include "common.h"

void bogoSort(int tab[], int n) { // I swear it was O(n) for me
  while (!is_sorted(tab, n)) { // As long as it's not sorted we shuffle the array
    shuffle(tab, n);

  }
}
