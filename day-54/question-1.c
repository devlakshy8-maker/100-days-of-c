/*
 * Day 54, Question 1
 * Write a Program to take a positive integer n as input, and find the pivot integer x such that the sum of all elements between 1 and x inclusively equals the sum of all elements between x and n inclusively. Print the pivot integer x. If no such integer exists, print -1. Assume that it is guaranteed that there will be at most one pivot integer for the given input.
 * Follow-up 1 (optional): Can you do it in O(log n) Time Complexity? Follow-up 2 (optional): Can you do it in O(1) Time Complexity?
 */

#include <stdio.h>
int main(void) {
    long long n;
    if(scanf("%lld", &n) != 1 || n < 1)return 1;
    long long l = 1, r = n;
    while(l <= r) {
        long long x = l + (r - l) / 2;
        long long a = x * (x + 1) / 2, b = n * (n + 1) / 2 - (x - 1) * x / 2;
        if(a == b) {
            printf("%lld\n", x);
            return 0;
        }
        if(a < b)l = x + 1;
        else r = x - 1;
    }
    puts("-1");
    return 0;
}
