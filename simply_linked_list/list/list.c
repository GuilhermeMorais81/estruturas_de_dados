#include "list.h"

List *newList() {
    List *new = (List *) malloc(sizeof(List));
    if(!new) return NULL;
    new->head = NULL;
    return new;
}

bool isEmpty(const List *list) {
    if(!list) return true;
    return list->head == NULL;
}

bool addFirst(List *list, int newEL) {
    if(!list) return false;
    Node *new  = newNode(newEL);
    if(!new) return false;
    if(!isEmpty(list)) new->next = list->head;
    list->head = new;
    return true;
}

bool addEnd(List *list, int newEl) {
    if(!list) return false;
    Node *new = newNode(newEl);
    if(!new) return false;
    if(isEmpty(list)) list->head = new;
    else {
        Node *runner = list->head;
        while(runner->next != NULL) runner = runner->next;
        runner->next = new;
    }
    return true;
}

bool removeFirst(List *list, int *out_value) {
    if(!list || isEmpty(list)) return false;
    int InfoCopy = list->head->info;
    Node *addressCopy = list->head;
    list->head = list->head->next;
    free(addressCopy);
    if(out_value) *out_value = InfoCopy;
    return true;
}

bool removeEnd(List *list, int *out_value) {
    if(!list || isEmpty(list) || !out_value) return false;
    int InfoCopy;
    Node *addressCopy;
    if(list->head->next == NULL) {
        InfoCopy = list->head->info;
        addressCopy = list->head;
        list->head = NULL;
    }
    else {
        Node *runner = list->head;
        while(runner->next->next != NULL) runner = runner->next;
        InfoCopy = runner->next->info;
        addressCopy = runner->next;
        runner->next = NULL;
    }
    free(addressCopy);
    *out_value = InfoCopy;
    return true;
}

void printList(const List *list) {
    if(!list || isEmpty(list)) printf("Empty\n");
    else {
        Node *runner = list->head;
        while(runner != NULL) {
            printf("%d -> ", runner->info);
            runner = runner->next;
        }
        printf("NULL \n");
    }
}

bool removeByValue(List *list, int target) {
    if(!list || isEmpty(list)) return false;
    if(list->head->info == target) return removeFirst(list, NULL);
    
    Node *runner = list->head;
    while(runner->next != NULL) {
        if(runner->next->info == target) {
            Node *toRemove = runner->next;
            runner->next = toRemove->next;
            free(toRemove);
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