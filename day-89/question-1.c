/*
 * Day 89, Question 1
 * Show that enums store integers by printing assigned values.
 */

#include <stdio.h>
typedef enum {
    SMALL = 2, MEDIUM = 5, LARGE = 9
}
Size;
int main(void) {
    Size a = SMALL, b = MEDIUM, c = LARGE;
    printf("SMALL = %d\nMEDIUM = %d\nLARGE = %d\n", a, b, c);
    return 0;
}
