/*
 * Day 6, Question 1
 * Write a program to input an integer and check whether it is even or odd using if–else.
 */

#include <stdio.h>
int main(void) {
    long long n;
    if(scanf("%lld", &n) != 1) return 1;
    puts(n % 2 == 0?"Even": "Odd");
    return 0;
}
