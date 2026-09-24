/*
 * Day 40, Question 2
 * Multiply two matrices.
 */

#include <stdio.h>
int main(void) {
    int r1, c1, r2, c2, a[50][50], b[50][50];
    long long z[50][50] =  {
        0
    }
    ;
    if(scanf("%d%d%d%d", &r1, &c1, &r2, &c2) != 4 || r1 < 1 || c1 < 1 || r2 < 1 || c2 < 1 || r1 > 50 || c1 > 50 || r2 > 50 || c2 > 50 || c1 != r2)return 1;
    for(int i = 0; i < r1; i++)for(int j = 0; j < c1; j++)scanf("%d", &a[i][j]);
    for(int i = 0; i < r2; i++)for(int j = 0; j < c2; j++)scanf("%d", &b[i][j]);
    for(int i = 0; i < r1; i++)for(int j = 0; j < c2; j++)for(int k = 0; k < c1; k++)z[i][j] += (long long)a[i][k] * b[k][j];
    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c2; j++)printf("%lld%c", z[i][j], j == c2 - 1?'\n': ' ');
    }
    return 0;
}
