/*
 * Day 3, Question 1
 * Write a program to convert temperature from Celsius to Fahrenheit.
 */

#include <stdio.h>
int main(void) {
    double c;
    if(scanf("%lf", &c) != 1) return 1;
    printf("Fahrenheit = %.2f\n", c * 9.0 / 5.0 + 32);
    return 0;
}
