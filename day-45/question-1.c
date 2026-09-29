/*
 * Day 45, Question 1
 * Count frequency of a given character in a string.
 */

#include <stdio.h>
int main(void) {
    char s[1000], c;
    int n = 0;
    if(!fgets(s, sizeof s, stdin) || scanf(" %c", &c) != 1)return 1;
    for(int i = 0; s[i] && s[i] != '\n'; i++)if(s[i] == c)n++;
    printf("%d\n", n);
    return 0;
}
