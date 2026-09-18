/*
 * Day 34, Question 2
 * Delete an element from an array.
 */

#include <stdio.h>
int main(void) {
    int n, a[1000], x;
    if(scanf("%d", &n) != 1 || n < 1 || n > 1000)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    scanf("%d", &x);
    int i = 0;
    while(i < n && a[i] != x)i++;
    if(i == n) {
        puts("Element not found");
        return 0;
    }
    for(; i < n - 1; i++)a[i] = a[i + 1];
    for(int j = 0; j < n - 1; j++)printf("%d%c", a[j], j == n - 2?'\n': ' ');
    return 0;
}
