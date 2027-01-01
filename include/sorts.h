#ifndef SORTS_H
#define SORTS_H 

// The signatures of the sorting algorithms and associated functions

void bubbleSort(int tab[], int n);

void selectionSort(int tab[], int n);

void insertionSort(int tab[], int n);

int medianOfThree(int tab[], int low, int high);
int partition(int tab[], int low, int high);
void quickSort(int tab[], int low, int high);

void merge(int tab[], int left, int mid, int right);
void mergeSort(int tab[], int left, int right);

void heapify(int tab[], int n, int i);
void heapSort(int tab[], int n);

void bogoSort(int tab[], int n);

#endif
