/*
 * Day 29, Question 2
 * Find the maximum and minimum element in an array.
 */

#include <stdio.h>
int main(void) {
    int n, a[1000];
    if(scanf("%d", &n) != 1 || n < 1 || n > 1000)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    int mn = a[0], mx = a[0];
    for(int i = 1; i < n; i++) {
        if(a[i] < mn)mn = a[i];
        if(a[i] > mx)mx = a[i];
    }
    printf("Minimum = %d\nMaximum = %d\n", mn, mx);
    return 0;
}
