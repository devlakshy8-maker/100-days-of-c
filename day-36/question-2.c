/*
 * Day 36, Question 2
 * Find the sum of all elements in a matrix.
 */

#include <stdio.h>
int main(void) {
    int r, c, a[50][50];
    long long s = 0;
    if(scanf("%d%d", &r, &c) != 2 || r < 1 || c < 1 || r > 50 || c > 50)return 1;
    for(int i = 0; i < r; i++)for(int j = 0; j < c; j++) {
        scanf("%d", &a[i][j]);
        s += a[i][j];
    }
    printf("%lld\n", s);
    return 0;
}
