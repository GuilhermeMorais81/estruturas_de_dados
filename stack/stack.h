#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Stack {
    int *elements;
    size_t capacity;
    size_t top;
} Stack;

Stack *newStack(size_t capacity);
bool isEmpty(const Stack *stack);
bool isFull(const Stack *stack);
bool push(Stack *stack, int newEl);
bool pop(Stack *stack, int *popped);
size_t length(const Stack *stack);
void printStack(const Stack *stack);
void freeStack(Stack *stack);