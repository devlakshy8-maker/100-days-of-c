/*
 * Day 4, Question 1
 * Write a program to swap two numbers without using a third variable.
 */

#include <stdio.h>
int main(void) {
    int a, b;
    if(scanf("%d%d", &a, &b) != 2) return 1;
    a^ = b;
    b^ = a;
    a^ = b;
    printf("%d %d\n", a, b);
    return 0;
}
