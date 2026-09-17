/*
 * Day 33, Question 1
 * Search in a sorted array using binary search.
 */

#include <stdio.h>
int main(void) {
    int n, a[1000], x;
    if(scanf("%d", &n) != 1 || n < 0 || n > 1000)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    scanf("%d", &x);
    int l = 0, r = n - 1, ans =  - 1;
    while(l <= r) {
        int m = l + (r - l) / 2;
        if(a[m] == x) {
            ans = m;
            break;
        }
        if(a[m] < x)l = m + 1;
        else r = m - 1;
    }
    printf("%d\n", ans);
    return 0;
}
