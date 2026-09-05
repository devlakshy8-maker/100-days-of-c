/*
 * Day 21, Question 1
 * Write a program to swap the first and last digit of a number.
 */

#include <stdio.h>
int main(void) {
    long long n, p = 1, x, first, last;
    if(scanf("%lld", &n) != 1)return 1;
    x = n < 0? - n: n;
    last = x % 10;
    while(x >= 10) {
        x /= 10;
        p *= 10;
    }
    first = x;
    long long mid = (n < 0? - n: n) - first * p - last;
    long long r = last * p + mid + first;
    printf("%s%lld\n", n < 0?"-": "", r);
    return 0;
}
