/*
 * Day 84, Question 1
 * Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.
 */

#include <stdio.h>
typedef enum {
    SUCCESS, FAILURE, TIMEOUT
}
Result;
int main(void) {
    int x;
    if(scanf("%d", &x) != 1)return 1;
    switch((Result)x) {
        case SUCCESS: puts("Operation succeeded");
        break;
        case FAILURE: puts("Operation failed");
        break;
        case TIMEOUT: puts("Operation timed out");
        break;
        default: puts("Unknown result");
    }
    return 0;
}
