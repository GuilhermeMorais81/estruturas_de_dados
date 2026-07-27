#include "node.h"

Node *newNode(int info) {
    Node *new = (Node *) malloc(sizeof(Node));
    if(!new) return NULL;
    new->info = info;
    new->before = NULL;
    new->next = NULL;
    return new;
}