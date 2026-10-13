/*
 * Day 59, Question 1
 * Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.
 */

#include <stdio.h>
int main(void) {
    int n, k, a[100000];
    if(scanf("%d%d", &n, &k) != 2 || n < 1 || n > 100000 || k < 1 || k > n)return 1;
    long long sum = 0;
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(i < k)sum += a[i];
    }
    long long best = sum;
    for(int i = k; i < n; i++) {
        sum += a[i] - a[i - k];
        if(sum > best)best = sum;
    }
    printf("%lld\n", best);
    return 0;
}
