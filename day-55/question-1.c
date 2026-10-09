/*
 * Day 55, Question 1
 * Write a program to take an integer array nums of size n, and print the majority element. The majority element is the element that appears strictly more than ⌊n / 2⌋ times. Print -1 if no such element exists. Note: Majority Element is not necessarily the element that is present most number of times.
 * Follow-up (optional): Can you do it in O(n) Time Complexity?
 */

#include <stdio.h>
int main(void) {
    int n, a[100000], cand = 0, count = 0;
    if(scanf("%d", &n) != 1 || n < 1 || n > 100000)return 1;
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(!count)cand = a[i], count = 1;
        else if(a[i] == cand)count++;
        else count--;
    }
    count = 0;
    for(int i = 0; i < n; i++)if(a[i] == cand)count++;
    printf("%d\n", count > n / 2?cand:  - 1);
    return 0;
}
