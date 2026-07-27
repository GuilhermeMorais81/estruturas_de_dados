#include "testLib.h"

bool doNewTest(int option, int numOptions) {
    for(int i = 1; i <= numOptions; i++) {
        if(option == i) return true; 
    }
    return false;
}

int receiveInput() {
    int input;
    scanf("%d", &input);
    return input;
}