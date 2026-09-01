/*
 * Day 17, Question 1
 * Write a program to check if a number is an Armstrong number.
 */

#include <stdio.h>
int main(void) {
    long long n, t, sum = 0;
    int digits = 0;
    if(scanf("%lld", &n) != 1 || n < 0)return 1;
    t = n;
    do {
        digits++;
        t /= 10;
    }
    while(t);
    t = n;
    do {
        int d = (int)(t % 10);
        long long p = 1;
        for(int i = 0; i < digits; i++)p *= d;
        sum += p;
        t /= 10;
    }
    while(t);
    puts(sum == n?"Armstrong number": "Not an Armstrong number");
    return 0;
}
