/*
 * Day 17, Question 2
 * Write a program to check if a number is prime.
 */

#include <stdio.h>
int main(void) {
    int n, prime = 1;
    if(scanf("%d", &n) != 1)return 1;
    if(n < 2)prime = 0;
    for(int i = 2; i <= n / i && prime; i++)if(n % i == 0)prime = 0;
    puts(prime?"Prime": "Not prime");
    return 0;
}
