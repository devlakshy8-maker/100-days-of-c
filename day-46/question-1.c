/*
 * Day 46, Question 1
 * Remove all vowels from a string.
 */

#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    if(!fgets(s, sizeof s, stdin))return 1;
    int j = 0;
    for(int i = 0; s[i]; i++) {
        char c = (char)tolower((unsigned char)s[i]);
        if(c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u')s[j++] = s[i];
    }
    s[j] = '\0';
    fputs(s, stdout);
    return 0;
}
