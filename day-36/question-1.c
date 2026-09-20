/*
 * Day 36, Question 1
 * Read and print a matrix.
 */

#include <stdio.h>
int main(void) {
    int r, c, a[50][50];
    if(scanf("%d%d", &r, &c) != 2 || r < 1 || c < 1 || r > 50 || c > 50)return 1;
    for(int i = 0; i < r; i++)for(int j = 0; j < c; j++)scanf("%d", &a[i][j]);
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++)printf("%d%c", a[i][j], j == c - 1?'\n': ' ');
    }
    return 0;
}
