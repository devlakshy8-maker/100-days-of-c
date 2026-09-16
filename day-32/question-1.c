/*
 * Day 32, Question 1
 * Merge two arrays.
 */

#include <stdio.h>
int main(void) {
    int m, n, a[1000], b[1000];
    if(scanf("%d%d", &m, &n) != 2 || m < 0 || n < 0 || m + n > 1000)return 1;
    for(int i = 0; i < m; i++)scanf("%d", &a[i]);
    for(int i = 0; i < n; i++)scanf("%d", &b[i]);
    for(int i = 0; i < m; i++)printf("%d ", a[i]);
    for(int i = 0; i < n; i++)printf("%d%c", b[i], i == n - 1?'\n': ' ');
    return 0;
}
