#include "Queue.h"

Queue *newQueue() {
    Queue *queue = (Queue *) malloc(sizeof(Queue));
    if(!queue) return NULL;
    queue->head = NULL;
    queue->tail = NULL;
    return queue;
}

bool isEmpty(const Queue *queue) {
    if(!queue) return true;
    return queue->head == NULL;
}

bool enqueue(Queue *queue, int newEl) {
    if(!queue) return false;
    Node *new = newNode(newEl);
    if(!new) return false;
    if(isEmpty(queue)) queue->head = new;
    else queue->tail->next = new;
    queue->tail = new;
    return true;
}

bool dequeue(Queue *queue, int *out_value) {
    if(!queue || isEmpty(queue) || !out_value) return false;
    Node *addressCopy = queue->head;
    int infoCopy = queue->head->info;
    queue->head = queue->head->next;
    if(queue->head == NULL) queue->tail = NULL;
    free(addressCopy);
    *out_value = infoCopy;
    return true;
}

void printQueue(const Queue *queue) {
    if(!queue || isEmpty(queue)) printf("Empty\n");
    else {
        Node *runner = queue->head;
        while(runner != NULL) {
            printf("%d -> ", runner->info);
            runner = runner->next;
        }
        printf("NULL\n");
    }
}

void freeQueue(Queue *queue) {
    if(!queue) return;
    Node * runner = queue->head;
    Node *target;
    while(runner != NULL) {
        target = runner;
        runner = runner->next;
        free(target);
    }
    free(queue);
}