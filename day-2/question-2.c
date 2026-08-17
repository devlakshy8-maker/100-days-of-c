/*
 * Day 2, Question 2
 * Write a program to calculate the area and circumference of a circle given its radius.
 */

#include <stdio.h>
#define PI 3.14159265358979323846
int main(void) {
    double r;
    if(scanf("%lf", &r) != 1  || r < 0) return 1;
    printf("Area = %.2f\nCircumference = %.2f\n", PI * r * r, 2 * PI * r);
    return 0;
}
