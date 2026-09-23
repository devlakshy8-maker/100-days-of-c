/*
 * Day 39, Question 1
 * Check if the elements on the diagonal of a matrix are distinct.
 */

#include <stdio.h>
int main(void) {
    int n, a[50][50], ok = 1, values[100], count = 0;
    if(scanf("%d", &n) != 1 || n < 1 || n > 50)return 1;
    for(int i = 0; i < n; i++)for(int j = 0; j < n; j++)scanf("%d", &a[i][j]);
    for(int i = 0; i < n; i++) {
        values[count++] = a[i][i];
        if(i != n - 1 - i)values[count++] = a[i][n - 1 - i];
    }
    for(int i = 0; i < count; i++)for(int j = 0; j < i; j++)if(values[i] == values[j])ok = 0;
    puts(ok?"Diagonal elements are distinct": "Diagonal elements are not distinct");
    return 0;
}
