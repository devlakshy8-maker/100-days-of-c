/*
 * Day 41, Question 1
 * Count characters in a string without using built-in length functions.
 */

#include <stdio.h>
int main(void) {
    char s[1000];
    if(!fgets(s, sizeof s, stdin))return 1;
    int n = 0;
    while(s[n] && s[n] != '\n')n++;
    printf("%d\n", n);
    return 0;
}
