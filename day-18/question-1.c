/*
 * Day 18, Question 1
 * Write a program to print all factors of a given number.
 */

#include <stdio.h>
int main(void) {
    int n;
    if(scanf("%d", &n) != 1 || n == 0)return 1;
    int x = n < 0? - n: n;
    for(int i = 1; i <= x; i++)if(x % i == 0)printf("%d%c", i, i == x?'\n': ' ');
    return 0;
}
