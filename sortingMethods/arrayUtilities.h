#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct Array {
    int *elements;
    int length;
} Array;

Array *newArray(int length);
void printArray(Array *array);
void fillArray(Array *array);
void swap(int *a, int *b);
int partition(Array *array, int low, int high);
void freeArray(Array *array);