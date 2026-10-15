/*
 * Day 61, Question 1
 * Write a program to take an integer array arr and an integer k as inputs. The task is to find the first negative integer in each subarray of size k moving from left to right. If no negative exists in a window, print "0" for that window. Print the results separated by spaces as output.
 */

#include <stdio.h>
int main(void) {
    int n, k, a[100000];
    if(scanf("%d%d", &n, &k) != 2 || n < 1 || n > 100000 || k < 1 || k > n)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    for(int s = 0; s <= n - k; s++) {
        int x = 0;
        for(int j = s; j < s + k; j++)if(a[j] < 0) {
            x = a[j];
            break;
        }
        printf("%d%c", x, s == n - k?'\n': ' ');
    }
    return 0;
}
