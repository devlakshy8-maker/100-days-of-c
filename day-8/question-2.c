/*
 * Day 8, Question 2
 * Write a program to input three numbers and find the largest among them using if–else.
 */

#include <stdio.h>
int main(void) {
    double a, b, c;
    if(scanf("%lf%lf%lf", &a, &b, &c) != 3) return 1;
    double m = a;
    if(b > m)m = b;
    if(c > m)m = c;
    printf("Largest = %.2f\n", m);
    return 0;
}
