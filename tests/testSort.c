#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "../sortingMethods/sortMethods.h"
#include "testLib.h"

void selectOption(int option, Array *array);
int askArrayLen();
void prepareArray(Array **array);

int main(int argc, char const *argv[])
{
    int option;
    Array *array;
    do
    {
        explainOptions();
        option = receiveInput();
        if(doNewTest(option, 2)) {
            prepareArray(&array);
            printf(COLOR_GREEN"Unsorted Array\n"COLOR_RESET);
            printArray(array);
            selectOption(option, array);
            printf(COLOR_GREEN"sorted Array\n"COLOR_RESET);
            printArray(array);
            freeArray(array);
        }
    } while (option != 0);
    
    
    return 0;
}

void explainOptions() {
    printf("\nSelect one of the sorting methods:\n");
    printf("1 - Bubble Sort\n");
    printf("2 - Quick Sort\n");
    printf("0 - to exit\n");
}

int askArrayLen() {
    printf(COLOR_GREEN"Select the length of the array:\n"COLOR_RESET);
    int size = receiveInput();
    while(size >= 2000000 || size <= 0) {
        printf("The number must be higher than 0 and lesser than 2000000. Try another number: \n");
        size = receiveInput();
    }
    return size;
}

void selectOption(int option, Array *array) {
    if(option == 1) bubbleSort(array);
    else if(option == 2) quickSort(array, 0, array->length - 1);
}

void prepareArray(Array **array) {
    *array = newArray(askArrayLen());
    if(!*array) {
        printf("Array allocation failed");
        exit(EXIT_FAILURE);
    }
    fillArray(*array);
}