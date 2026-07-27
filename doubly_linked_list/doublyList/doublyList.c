#include "doublyList.h"

List *newList() {
    List *new = (List *) malloc(sizeof(List));
    if(!new) return NULL;
    new->head = NULL;
    new->tail = NULL;
    return new;
}

bool isEmpty(const List *list) {
    if(!list) return true;
    return list->head == NULL;
}

bool addFirst(List *list, int newEL) {
    if(!list) return false;
    Node *new = newNode(newEL);
    if(!new) return false;
    if(isEmpty(list)) list->tail = new;
    else {
        list->head->before = new;
        new->next = list->head;
    }
    list->head = new;
    return true;
}

bool addEnd(List *list, int newEl) {
    if(!list) return false;
    Node *new = newNode(newEl);
    if(!new) return false;
    if(isEmpty(list)) list->head = new;
    else {
        list->tail->next = new;
        new->before = list->tail;
    }
    list->tail = new;
    return true;
}

bool removeFirst(List *list, int *out_value) {
    if(!list || isEmpty(list)) return false;
    int infoCopy = list->head->info;
    Node *addressCopy = list->head;
    list->head = list->head->next;
    if(list->head == NULL) list->tail = NULL;
    else list->head->before = NULL;
    free(addressCopy);
    if(out_value) *out_value = infoCopy;
    return true;
}

bool removeEnd(List *list, int *out_value) {
    if(!list || isEmpty(list)) return false;
    int infoCopy = list->tail->info;
    Node *addressCopy = list->tail;
    list->tail = list->tail->before;
    if(list->tail == NULL) list->head = NULL;
    else list->tail->next = NULL;
    free(addressCopy);
    if(out_value) *out_value = infoCopy;
    return true;
}

void printList(const List *list) {
    if(!list || isEmpty(list)) printf("Empty\n");
    else {
        Node *runner = list->head;
        printf("NULL == ");
        while(runner != NULL) {
            printf("%d == ", runner->info);
            runner = runner->next;
        }
        printf("NULL\n");
    }
}

bool removeByValue(List *list, int target) {
    if(!list || isEmpty(list)) return false;
    if(list->head->info == target) return removeFirst(list, NULL);
    
    Node *runner = list->head->next;
    while(runner != NULL) {
        if(runner->info == target) {
            runner->before->next = runner->next;
            if(runner->next != NULL) runner->next->before = runner->before; 
            else list->tail = runner->before;
            free(runner);
            return true;
        }
        runner = runner->next;
    }
    return false;
}

void freeList(List *list) {
    if(!list) return;
    Node *runner = list->head;
    Node *target;
    while(runner != NULL) {
        target = runner;
        runner = runner->next;
        free(target);
    }
    free(list);
}