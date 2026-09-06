/*
 * Day 22, Question 1
 * Write a program to check if a number is a strong number.
 */

#include <stdio.h>
int main(void) {
    int n, t, sum = 0;
    if(scanf("%d", &n) != 1 || n < 0)return 1;
    t = n;
    do {
        int d = t % 10, f = 1;
        for(int i = 2; i <= d; i++)f *= i;
        sum += f;
        t /= 10;
    }
    while(t);
    puts(sum == n?"Strong number": "Not a strong number");
    return 0;
}
