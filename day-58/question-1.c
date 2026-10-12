/*
 * Day 58, Question 1
 * Write a Program to take an integer array nums. Print an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i]. The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.
 * Follow-up(optional): Can you write a code that runs in O(n) time and without using the division operation.
 */

#include <stdio.h>
int main(void) {
    int n, a[100000];
    long long pre[100001], suf = 1;
    if(scanf("%d", &n) != 1 || n < 0 || n > 100000)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    pre[0] = 1;
    for(int i = 0; i < n; i++)pre[i + 1] = pre[i] * a[i];
    for(int i = n - 1; i >= 0; i--) {
        long long ans = pre[i] * suf;
        suf *= a[i];
        printf("%lld%c", ans, i == 0?'\n': ' ');
    }
    if(n == 0)putchar('\n');
    return 0;
}
