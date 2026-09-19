/*
 * Day 35, Question 2
 * Rotate an array to the right by k positions.
 */

#include <stdio.h>
int main(void) {
    int n, k, a[1000];
    if(scanf("%d%d", &n, &k) != 2 || n < 1 || n > 1000)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    k %= n;
    if(k < 0)k += n;
    for(int i = 0; i < n; i++)printf("%d%c", a[(i - k + n) % n], i == n - 1?'\n': ' ');
    return 0;
}
