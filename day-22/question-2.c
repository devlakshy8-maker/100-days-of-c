/*
 * Day 22, Question 2
 * Write a program to find the sum of the series: 1 + 3/4 + 5/6 + 7/8 + … up to n terms.
 */

#include <stdio.h>
int main(void) {
    int n;
    if(scanf("%d", &n) != 1 || n < 1)return 1;
    double s = 1.0;
    for(int i = 2; i <= n; i++)s += (2.0 * i - 1) / (2.0 * i);
    printf("Sum = %.6f\n", s);
    return 0;
}
