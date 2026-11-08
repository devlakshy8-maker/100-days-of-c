/*
 * Day 85, Question 1
 * Assign explicit values starting from 10 and print them.
 */

#include <stdio.h>
typedef enum {
    FIRST = 10, SECOND, THIRD, FOURTH
}
Value;
int main(void) {
    printf("%d %d %d %d\n", FIRST, SECOND, THIRD, FOURTH);
    return 0;
}
