/*
 * Day 67, Question 1
 * Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.
 */

#include <stdio.h>
int main(void) {
    int m, n, a[100000], b[100000], i = 0, j = 0;
    if(scanf("%d%d", &m, &n) != 2 || m < 0 || n < 0 || m + n > 100000)return 1;
    for(int x = 0; x < m; x++)scanf("%d", &a[x]);
    for(int x = 0; x < n; x++)scanf("%d", &b[x]);
    while(i < m || j < n) {
        if(j == n || (i < m && a[i] <= b[j]))printf("%d ", a[i++]);
        else printf("%d ", b[j++]);
    }
    putchar('\n');
    return 0;
}
