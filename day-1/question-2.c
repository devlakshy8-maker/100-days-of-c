/*
 * Day 1, Question 2
 * Write a program to input two numbers and display their sum, difference, product, and quotient.
 * Division by zero should be handled carefully.
 */

#include <stdio.h>
int main(void) {
    double a, b;
    if (scanf("%lf%lf", &a, &b) != 2) return 1;
    printf("Sum = %.2f\nDifference = %.2f\nProduct = %.2f\n", a + b, a - b, a * b);
    if (b == 0) puts("Quotient = undefined (division by zero)");
    else printf("Quotient = %.2f\n", a / b);
    return 0;
}
