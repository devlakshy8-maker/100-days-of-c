/*
 * Day 20, Question 1
 * Write a program to find the product of odd digits of a number.
 */

#include <stdio.h>
int main(void) {
    long long n, p = 1;
    int found = 0;
    if(scanf("%lld", &n) != 1)return 1;
    if(n < 0)n =  - n;
    while(n) {
        int d = n % 10;
        if(d % 2) {
            p *= d;
            found = 1;
        }
        n /= 10;
    }
    printf("%lld\n", found?p: 0);
    return 0;
}
