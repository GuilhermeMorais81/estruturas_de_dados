#include "sortMethods.h"



void bubbleSort(Array *array) {
    for(int i = 1; i < array->length; i++) {
        for(int j = 0; j < array->length - i; j++) {
            if(array->elements[j] > array->elements[j + 1]) 
                swap(&array->elements[j], &array->elements[j + 1]);
        }
    }
}

void quickSort(Array *array, int low, int high) {
    if(low < high) {
        int pivotIndex = partition(array, low, high);
        quickSort(array, low, pivotIndex - 1);
        quickSort(array, pivotIndex  + 1, high);
    }
}