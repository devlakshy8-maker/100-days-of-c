/*
 * Day 31, Question 2
 * Reverse an array without taking extra space.
 */

#include <stdio.h>
int main(void) {
    int n, a[1000];
    if(scanf("%d", &n) != 1 || n < 0 || n > 1000)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    for(int i = 0; i < n / 2; i++) {
        int t = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = t;
    }
    for(int i = 0; i < n; i++)printf("%d%c", a[i], i == n - 1?'\n': ' ');
    return 0;
}
