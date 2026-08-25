/*
 * Day 10, Question 2
 * Write a program to display the day of the week based on a number (1–7) using switch-case.
 */

#include <stdio.h>
int main(void) {
    int d;
    if(scanf("%d", &d) != 1) return 1;
    const char  * names[] =  {
        "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"
    }
    ;
    if(d < 1 || d > 7) puts("Invalid day");
    else puts(names[d - 1]);
    return 0;
}
