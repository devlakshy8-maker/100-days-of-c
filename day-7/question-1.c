/*
 * Day 7, Question 1
 * Write a program to input a year and check whether it is a leap year or not using conditional statements.
 * Year is a leap year if divisible by 4 but not 100, except if divisible by 400.
 */

#include <stdio.h>
int main(void) {
    int y;
    if(scanf("%d", &y) != 1) return 1;
    puts((y % 400 == 0  || (y % 4 == 0  && y % 100 != 0))?"Leap year": "Not a leap year");
    return 0;
}
