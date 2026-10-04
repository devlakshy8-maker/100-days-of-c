/*
 * Day 50, Question 2
 * Print all sub-strings of a string.
 */

#include <stdio.h>
#include <string.h>
int main(void) {
    char s[1000];
    if(!fgets(s, sizeof s, stdin))return 1;
    int n = (int)strcspn(s, "\n");
    for(int i = 0; i < n; i++)for(int j = i + 1; j <= n; j++) {
        for(int k = i; k < j; k++)putchar(s[k]);
        putchar('\n');
    }
    return 0;
}
