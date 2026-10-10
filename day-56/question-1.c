/*
 * Day 56, Question 1
 * Write a program to take an array arr[] of integers as input, the task is to find the next greater element for each element of the array in order of their appearance in the array. Next greater element of an element in the array is the nearest element on the right which is greater than the current element. If there does not exist next greater of current element, then next greater element for current element is -1.
 *
 * N.B:
 * - Print the output for each element in a comma separated fashion.
 * - Do not use Stack, use brute force approach (nested loop) to solve.
 * Try solving this using brute force (nested loop). No need of attempting the optimized stack-based solution.
 */

#include <stdio.h>
int main(void) {
    int n, a[100000];
    if(scanf("%d", &n) != 1 || n < 0 || n > 100000)return 1;
    for(int i = 0; i < n; i++)scanf("%d", &a[i]);
    for(int i = 0; i < n; i++) {
        int j = i + 1;
        while(j < n && a[j] <= a[i])j++;
        printf("%d%c", j < n?a[j]:  - 1, i == n - 1?'\n': ',');
    }
    return 0;
}
