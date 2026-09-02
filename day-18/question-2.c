/*
 * Day 18, Question 2
 * Write a program to find the HCF (GCD) of two numbers.
 */

#include <stdio.h>
int main(void) {
    long long a, b, x, y;
    if(scanf("%lld%lld", &a, &b) != 2)return 1;
    x = a < 0? - a: a;
    y = b < 0? - b: b;
    while(y) {
        long long r = x % y;
        x = y;
        y = r;
    }
    printf("%lld\n", x);
    return 0;
}
