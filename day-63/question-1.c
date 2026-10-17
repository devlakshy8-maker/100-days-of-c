/*
 * Day 63, Question 1
 * Write a program to take an integer array arr and an integer k as inputs. The task is to find the kth smallest element in the array. Print the kth smallest element as output.
 */

#include <stdio.h>
int main(void) {
    int n, k, a[100000];
    if(scanf("%d", &n) != 1 || n < 1 || n > 100000)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    if(scanf("%d", &k) != 1 || k < 1 || k > n)return 1;
    for(int i = 1; i < n; i++) {
        int x = a[i], j = i - 1;
        while(j >= 0 && a[j] > x) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = x;
    }
    printf("%d\n", a[k - 1]);
    return 0;
}
