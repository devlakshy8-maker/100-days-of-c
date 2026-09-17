/*
 * Day 33, Question 2
 * Insert an element in a sorted array at the appropriate position.
 */

#include <stdio.h>
int main(void) {
    int n, a[1001], x;
    if(scanf("%d", &n) != 1 || n < 0 || n >= 1000)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    scanf("%d", &x);
    int i = n;
    while(i > 0 && a[i - 1] > x) {
        a[i] = a[i - 1];
        i--;
    }
    a[i] = x;
    for(int j = 0; j <= n; j++)printf("%d%c", a[j], j == n?'\n': ' ');
    return 0;
}
