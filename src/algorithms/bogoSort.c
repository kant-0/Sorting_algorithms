#include <stdio.h>
#include "sorts.h"
#include "common.h"

void bogoSort(int tab[], int n) {
  while (!is_sorted(tab, n)) {
    shuffle(tab, n);
  }
}
