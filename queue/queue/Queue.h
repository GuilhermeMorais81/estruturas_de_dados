#include "../Node/Node.h"
#include <stdlib.h>
#include <stdbool.h>

typedef struct Queue {
    Node *head;
    Node *tail;
} Queue;

Queue *newQueue();
bool isEmpty(const Queue *queue);
bool enqueue(Queue *queue, int newEl);
bool dequeue(Queue *queue, int *out_value);
void printQueue(const Queue *queue);
void freeQueue(Queue *queue);