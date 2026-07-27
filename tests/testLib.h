#include <stdbool.h>
#include <time.h>
#include <stdio.h>
#define COLOR_GREEN "\x1b[32m"
#define COLOR_RESET "\x1b[0m"

int receiveInput();
void explainOptions();
bool doNewTest(int option, int numOptions);