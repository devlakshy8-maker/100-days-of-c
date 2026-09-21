/*
 * Day 37, Question 1
 * Find the sum of each row of a matrix and store it in an array.
 */

#include <stdio.h>
int main(void) {
    int r, c, a[50][50];
    long long sums[50] =  {
        0
    }
    ;
    if(scanf("%d%d", &r, &c) != 2 || r < 1 || c < 1 || r > 50 || c > 50)return 1;
    for(int i = 0; i < r; i++)for(int j = 0; j < c; j++) {
        scanf("%d", &a[i][j]);
        sums[i] += a[i][j];
    }
    for(int i = 0; i < r; i++)printf("%lld%c", sums[i], i == r - 1?'\n': ' ');
    return 0;
}
