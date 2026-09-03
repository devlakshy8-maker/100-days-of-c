/*
 * Day 19, Question 1
 * Write a program to find the LCM of two numbers.
 */

#include <stdio.h>
int main(void) {
    long long a, b, x, y, g;
    if(scanf("%lld%lld", &a, &b) != 2)return 1;
    x = a < 0? - a: a;
    y = b < 0? - b: b;
    long long m = x, n = y;
    while(n) {
        long long r = m % n;
        m = n;
        n = r;
    }
    g = m;
    if(g == 0)puts("0");
    else printf("%lld\n", (x / g) * y);
    return 0;
}
