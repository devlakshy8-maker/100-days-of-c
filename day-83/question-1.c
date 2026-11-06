/*
 * Day 83, Question 1
 * Create an enum for months and print how many days each month has.
 */

#include <stdio.h>
typedef enum {
    JANUARY = 1, FEBRUARY, MARCH, APRIL, MAY, JUNE, JULY, AUGUST, SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER
}
Month;
int main(void) {
    const char * n[] =  {
        "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"
    }
    ;
    int d[] =  {
        31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31
    }
    ;
    for(Month m = JANUARY; m <= DECEMBER; m++)printf("%s: %d days\n", n[m - 1], d[m - 1]);
    return 0;
}
