#include "arrayUtilities.h"

Array *newArray(int length) {
    Array *new = (Array *) malloc(sizeof(Array));
    if(!new) return NULL;
    new->elements = (int *) malloc(sizeof(int) * length);
    if(!new->elements) {
        free(new);
        return NULL;
    }
    new->length = length;
    return new; 
}

void printArray(Array *array) {
    for(int i = 0; i < array->length; i++) {
        printf("%d | ", array->elements[i]);
    }
    printf("\n");
}

void fillArray(Array *array) {
    for(int i = 0; i < array->length; i++) {
        array->elements[i] = rand() % 10;
    }
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(Array *array, int low, int high) {
    int pivot = array->elements[high];
    int i = low - 1;
    for(int j = low; j <= high - 1; j++) {
        if(array->elements[j] < pivot) swap(&array->elements[++i], &array->elements[j]);
    }
    swap(&array->elements[i + 1], &array->elements[high]);
    return i + 1;
}

void freeArray(Array *array) {
    if(array) {
        free(array->elements);
        free(array);
    }
}