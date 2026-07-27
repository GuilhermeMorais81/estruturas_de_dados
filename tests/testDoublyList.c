#include "../doubly_linked_list/doublyList/doublyList.h"
#include <time.h>
#define COLOR_GREEN "\x1b[32m"
#define COLOR_RESET "\x1b[0m"

int receiveInput();
void explainOptions();
void selectOption(int option, List *listA);
int selectTarget();

int main(int argc, char const *argv[])
{
    explainOptions();
    List *listA;
    srand(time(0));
    int option = 6;
    listA = newList();
    if(!listA) {
        printf("Failed allocation for List");
        exit(EXIT_FAILURE);
    }
    while(option != 0) {
        option = receiveInput();
        selectOption(option, listA);
        printList(listA);
    }
    freeList(listA);
    return 0;
}

int receiveInput() {
    int input;
    scanf("%d", &input);
    return input;
}

void selectOption(int option, List *listA) {
    int popped;
    switch(option) {
        case 1:
            if(!addFirst(listA, rand() % 10)) printf("Fail in allocatting new node\n");
            break;
        case 2:
            if(!addEnd(listA, rand() % 10)) printf("Fail in allocatting new node\n");
            break;
        case 3:
            if(removeFirst(listA, &popped)) 
                printf(COLOR_GREEN"%d was removed first\n"COLOR_RESET, popped);
            break;
        case 4:
            if(removeEnd(listA, &popped)) 
                printf(COLOR_GREEN"%d was removed first\n"COLOR_RESET, popped);
            break;
        case 5:
            int target = selectTarget();
            if(removeByValue(listA, target)) printf(COLOR_GREEN"%d was removed\n"COLOR_RESET, target);
            else printf(COLOR_GREEN"Value not found...\n"COLOR_RESET);
            break;
        default:
            break;
    }
}

int selectTarget() {
    int input;
    printf("Select the target to be removed: ");
    scanf("%d", &input);
    return input;
}


void explainOptions() {
    printf("|---> Select 1 to add an element at first\n");
    printf("|---> Select 2 to add an element at the end\n");
    printf("|---> Select 3 to remove at first\n");
    printf("|---> Select 4 to remove the last element\n");
    printf("|---> Select 5 to remove an element by its value\n");
    printf("|---> Select 0 to exit\n");
}
