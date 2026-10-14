/*
 * Day 60, Question 1
 * Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output.
 */

#include <stdio.h>
int main(void) {
    int n, k, a[100000];
    if(scanf("%d%d", &n, &k) != 2 || n < 1 || n > 100000 || k < 1 || k > n)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    for(int s = 0; s <= n - k; s++) {
        int m = a[s];
        for(int j = s + 1; j < s + k; j++)if(a[j] > m)m = a[j];
        printf("%d%c", m, s == n - k?'\n': ' ');
    }
    return 0;
}
