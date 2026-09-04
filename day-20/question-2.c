/*
 * Day 20, Question 2
 * Write a program to find the 1’s complement of a binary number and print it.
 */

#include <stdio.h>
#include <string.h>
int main(void) {
    char s[256];
    if(scanf("%255s", s) != 1)return 1;
    for(size_t i = 0; i < strlen(s); i++) {
        if(s[i] != '0' && s[i] != '1') {
            puts("Invalid binary number");
            return 1;
        }
        s[i] = s[i] == '0'?'1': '0';
    }
    puts(s);
    return 0;
}
