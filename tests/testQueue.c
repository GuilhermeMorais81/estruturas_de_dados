#include "../queue/queue/Queue.h"
#include "testLib.h"

void selectOption(int option, Queue *queueA);

int main(int argc, char const *argv[])
{
    explainOptions();
    srand(time(0));
    int option = 3;
    Queue *queueA = newQueue();
    if(!queueA) {
        printf("fail in allocating queue");
        exit(EXIT_FAILURE);
    }
    while(option != 0) {
        option = receiveInput();
        selectOption(option, queueA);
        if(doNewTest(option, 2)) printQueue(queueA);
    }
    return 0;
}

void selectOption(int option, Queue *queueA) {
    switch(option) {
        case 1:
            if(!enqueue(queueA, rand() % 10)) printf("fail in allocating new node\n");
            break;
        case 2:
            int popped;
            if(dequeue(queueA, &popped)) printf(COLOR_GREEN"%d was removed: \n"COLOR_RESET, popped);
            break;
        default:
            break;
    }
}

void explainOptions() {
    printf("|---> Select 1 to enqueue\n");
    printf("|---> Select 2 to dequeue\n");
    printf("|---> Select 0 to exit\n");
}

