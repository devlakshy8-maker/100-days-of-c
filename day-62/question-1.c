/*
 * Day 62, Question 1
 * Write a program to take an integer array arr as input. The task is to find the maximum sum of any contiguous subarray using Kadane's algorithm. Print the maximum sum as output. If all elements are negative, print the largest (least negative) element.
 */

#include <stdio.h>
int main(void) {
    int n, a;
    long long best, cur;
    if(scanf("%d", &n) != 1 || n < 1)return 1;
    if(scanf("%d", &a) != 1)return 1;
    best = cur = a;
    for(int i = 1; i < n; i++) {
        scanf("%d", &a);
        cur = cur + a > a?cur + a: a;
        if(cur > best)best = cur;
    }
    printf("%lld\n", best);
    return 0;
}
