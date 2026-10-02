/*
 * Day 48, Question 2
 * Reverse each word in a sentence without changing the word order.
 */

#include <stdio.h>
#include <string.h>
int main(void) {
    char s[2000];
    if(!fgets(s, sizeof s, stdin))return 1;
    int i = 0;
    while(s[i] && s[i] != '\n') {
        while(s[i] == ' ')putchar(s[i++]);
        int start = i;
        while(s[i] && s[i] != ' ' && s[i] != '\n')i++;
        for(int j = i - 1; j >= start; j--)putchar(s[j]);
    }
    putchar('\n');
    return 0;
}
