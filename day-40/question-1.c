/*
 * Day 40, Question 1
 * Perform diagonal traversal of a matrix.
 */

#include <stdio.h>
int main(void) {
    int r, c, a[50][50];
    if(scanf("%d%d", &r, &c) != 2 || r < 1 || c < 1 || r > 50 || c > 50)return 1;
    for(int i = 0; i < r; i++)for(int j = 0; j < c; j++)scanf("%d", &a[i][j]);
    for(int d = 0; d < r + c - 1; d++) {
        int start = d < c?0: d - c + 1, end = d < r?d: r - 1;
        for(int i = start; i <= end; i++) {
            int j = d - i;
            printf("%d ", a[i][j]);
        }

    }
    putchar('\n');
    return 0;
}
