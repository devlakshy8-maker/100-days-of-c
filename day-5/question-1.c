/*
 * Day 5, Question 1
 * Write a program to calculate simple and compound interest for given principal, rate, and time.
 */

#include <stdio.h>
#include <math.h>
int main(void) {
    double p, r, t;
    if(scanf("%lf%lf%lf", &p, &r, &t) != 3  || p < 0  || t < 0) return 1;
    double si = p * r * t / 100.0, ci = p * pow(1 + r / 100.0, t) - p;
    printf("Simple Interest = %.2f\nCompound Interest = %.2f\n", si, ci);
    return 0;
}
