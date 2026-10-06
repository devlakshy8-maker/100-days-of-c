/*
 * Day 52, Question 1
 * Write a Program to take a sorted array arr[] and an integer x as input, find the index (0-based) of the smallest element in arr[] that is greater than or equal to x and print it. This element is called the ceil of x. If such an element does not exist, print -1. Note: In case of multiple occurrences of ceil of x, return the index of the first occurrence.
 * Follow-up(optional): Can you do it in O(log n) Time Complexity?
 */

#include <stdio.h>
int main(void) {
    int n, a[100000], x;
    if(scanf("%d", &n) != 1 || n < 0 || n > 100000)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    scanf("%d", &x);
    int l = 0, r = n;
    while(l < r) {
        int m = l + (r - l) / 2;
        if(a[m] < x)l = m + 1;
        else r = m;
    }
    printf("%d\n", l < n?l:  - 1);
    return 0;
}
