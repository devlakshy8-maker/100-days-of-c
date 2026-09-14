/*
 * Day 30, Question 1
 * Count even and odd numbers in an array.
 */

#include <stdio.h>
int main(void) {
    int n, a[1000], e = 0, o = 0;
    if(scanf("%d", &n) != 1 || n < 0 || n > 1000)return 1;
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(a[i] % 2)e++;
        else o++;
    }
    printf("Even = %d\nOdd = %d\n", o, e);
    return 0;
}
