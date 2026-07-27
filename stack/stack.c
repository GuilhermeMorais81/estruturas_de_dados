#include "stack.h"

Stack *newStack(size_t capacity) {
    if(capacity == 0) return NULL;
    Stack *new = (Stack *) malloc(sizeof(Stack));
    if(!new) return NULL;
    new->elements = (int *) malloc(sizeof(int) * capacity);
    if(!new->elements) {
        free(new);
        return NULL;
    }
    new->capacity = capacity;
    new->top = 0;
    return new;
}

bool isEmpty(const Stack *stack) {
    if(!stack) return NULL;
    return stack->top == 0;
}

bool isFull(const Stack *stack) {
    if(!stack) return NULL;
    return stack->capacity == stack->top;
}

bool push(Stack *stack, int newEl) {
    if(!stack || isFull(stack)) return false;
    stack->elements[stack->top++] = newEl;
    return true;
}

bool pop(Stack *stack, int *popped) {
    if(!stack || isEmpty(stack)) return false;
    *popped = stack->elements[--stack->top];
    return true;
}

size_t length(const Stack *stack) {
    if(!stack) return 0;
    return stack->top;
}

void printStack(const Stack *stack) {
    if(!stack || isEmpty(stack)) {
        printf("Empty\n");
    }
    else {
        for(int i = length(stack) - 1; i >= 0; i--) printf("%d | ", stack->elements[i]);
        printf("\n");
    }
}

void freeStack(Stack *stack) {
    if(!stack) return;
    free(stack->elements);
    free(stack);
}