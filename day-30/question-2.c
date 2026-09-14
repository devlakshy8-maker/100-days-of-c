/*
 * Day 30, Question 2
 * Count positive, negative, and zero elements in an array.
 */

#include <stdio.h>
int main(void) {
    int n, a[1000], p = 0, neg = 0, z = 0;
    if(scanf("%d", &n) != 1 || n < 0 || n > 1000)return 1;
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(a[i] > 0)p++;
        else if(a[i] < 0)neg++;
        else z++;
    }
    printf("Positive = %d\nNegative = %d\nZero = %d\n", p, neg, z);
    return 0;
}
