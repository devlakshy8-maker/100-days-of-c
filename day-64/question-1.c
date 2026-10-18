/*
 * Day 64, Question 1
 * Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
 */

#include <stdio.h>
#include <string.h>
int main(void) {
    char s[100000];
    int last[256], left = 0, best = 0;
    if(!fgets(s, sizeof s, stdin))return 1;
    for(int i = 0; i < 256; i++)last[i] =  - 1;
    for(int i = 0; s[i] && s[i] != '\n'; i++) {
        unsigned char c = (unsigned char)s[i];
        if(last[c] >= left)left = last[c] + 1;
        last[c] = i;
        if(i - left + 1 > best)best = i - left + 1;
    }
    printf("%d\n", best);
    return 0;
}
