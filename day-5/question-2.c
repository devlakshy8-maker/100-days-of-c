/*
 * Day 5, Question 2
 * Write a program to input time in seconds and convert it to hours:minutes:seconds format.
 */

#include <stdio.h>
int main(void) {
    long long s;
    if(scanf("%lld", &s) != 1  || s < 0) return 1;
    printf("%lld:%02lld:%02lld\n", s / 3600, (s % 3600) / 60, s % 60);
    return 0;
}
