/*
 * Day 14, Question 1
 * Write a program to print the sum of the first n odd numbers.
 */

#include <stdio.h>
int main(void) {
    int n;
    long long s = 0;
    if(scanf("%d", &n) != 1 || n < 0)return 1;
    for(int i = 1; i <= n; i++)s += 2LL * i - 1;
    printf("%lld\n", s);
    return 0;
}
