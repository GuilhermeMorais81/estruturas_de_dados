#include "../node/node.h"

typedef struct List {
    Node *head;
    Node *tail;
} List;

List *newList();
bool isEmpty(const List *list);
bool addFirst(List *list, int newEL);
bool addEnd(List *list, int newEl);
bool removeFirst(List *list, int *out_value);
bool removeEnd(List *list, int *out_value);
void printList(const List *list);
bool removeByValue(List *list, int target);
void freeList(List *list);