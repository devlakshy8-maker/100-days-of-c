/*
 * Day 11, Question 1
 * Write a program to display the month name and number of days using switch-case for a given month number.
 */

#include <stdio.h>
int main(void) {
    int m, y, days;
    const char  * n[] =  {
        "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"
    }
    ;
    if(scanf("%d%d", &m, &y) != 2  || m < 1  || m > 12) return 1;
    days = (int[]) {
        31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31
    }
    [m - 1];
    if(m == 2  && (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0))) days = 29;
    printf("%s: %d days\n", n[m - 1], days);
    return 0;
}
