/*
 * Day 31, Question 1
 * Search for an element in an array using linear search.
 */

#include <stdio.h>
int main(void) {
    int n, a[1000], x;
    if(scanf("%d", &n) != 1 || n < 0 || n > 1000)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    scanf("%d", &x);
    int i = 0;
    while(i < n && a[i] != x)i++;
    if(i < n)printf("Found at index %d\n", i);
    else puts("Not found");
    return 0;
}
