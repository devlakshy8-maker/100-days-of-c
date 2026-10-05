/*
 * Day 51, Question 1
 * Write a Program to take a sorted array(say nums[]) and an integer (say target) as inputs. The elements in the sorted array might be repeated. You need to print the first and last occurrence of the target and print the index of first and last occurrence. Print -1, -1 if the target is not present.
 * Follow-up(optional): Can you do it in O(log n) Time Complexity?
 */

#include <stdio.h>
int main(void) {
    int n, a[100000], x;
    if(scanf("%d", &n) != 1 || n < 0 || n > 100000)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    scanf("%d", &x);
    int l = 0, r = n;
    while(l < r) {
        int m = l + (r - l) / 2;
        if(a[m] < x)l = m + 1;
        else r = m;
    }
    int first = l;
    if(first == n || a[first] != x) {
        puts("-1 -1");
        return 0;
    }
    l = first;
    r = n;
    while(l < r) {
        int m = l + (r - l) / 2;
        if(a[m] <= x)l = m + 1;
        else r = m;
    }
    int last = l - 1;
    printf("First: %d at index %d\nLast: %d at index %d\n", a[first], first, a[last], last);
    return 0;
}
