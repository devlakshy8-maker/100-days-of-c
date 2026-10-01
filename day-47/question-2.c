/*
 * Day 47, Question 2
 * Find the longest word in a sentence.
 */

#include <stdio.h>
#include <string.h>
int main(void) {
    char s[2000], best[1000];
    if(!fgets(s, sizeof s, stdin))return 1;
    int max = 0, i = 0;
    while(s[i]) {
        while(s[i] == ' ' || s[i] == '\n' || s[i] == '\t')i++;
        int start = i;
        while(s[i] && s[i] != ' ' && s[i] != '\n' && s[i] != '\t')i++;
        int len = i - start;
        if(len > max) {
            max = len;
            memcpy(best, s + start, len);
            best[len] = '\0';
        }

    }
    if(max)puts(best);
    else puts("");
    return 0;
}
