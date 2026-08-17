/*
 * Day 2, Question 1
 * Write a program to calculate the area and perimeter of a rectangle given its length and breadth.
 */

#include <stdio.h>
int main(void) {
    double l, b;
    if(scanf("%lf%lf", &l, &b) != 2  || l < 0  || b < 0) return 1;
    printf("Area = %.2f\nPerimeter = %.2f\n", l * b, 2 * (l + b));
    return 0;
}
