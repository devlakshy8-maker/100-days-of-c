/*
 * Day 39, Question 2
 * Find the sum of main diagonal elements for a square matrix.
 */

#include <stdio.h>
int main(void) {
    int n, a[50][50];
    long long s = 0;
    if(scanf("%d", &n) != 1 || n < 1 || n > 50)return 1;
    for(int i = 0; i < n; i++)for(int j = 0; j < n; j++) {
        scanf("%d", &a[i][j]);
        if(i == j)s += a[i][j];
    }
    printf("%lld\n", s);
    return 0;
}
