/*
 * Day 16, Question 2
 * Write a program to check if a number is a palindrome.
 */

#include <stdio.h>
int main(void) {
    long long n, x, r = 0;
    if(scanf("%lld", &n) != 1)return 1;
    x = n < 0? - n: n;
    long long t = x;
    do {
        r = r * 10 + t % 10;
        t /= 10;
    }
    while(t);
    puts(r == x?"Palindrome": "Not palindrome");
    return 0;
}
