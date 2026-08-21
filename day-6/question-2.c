/*
 * Day 6, Question 2
 * Write a program to input an integer and check whether it is positive, negative or zero using nested if–else.
 */

#include <stdio.h>
int main(void) {
    double n;
    if(scanf("%lf", &n) != 1) return 1;
    if(n > 0) puts("Positive");
    else if(n < 0) puts("Negative");
    else puts("Zero");
    return 0;
}
