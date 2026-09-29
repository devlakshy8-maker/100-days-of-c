/*
 * Day 45, Question 2
 * Toggle case of each character in a string.
 */

#include <stdio.h>
int main(void) {
    char s[1000];
    if(!fgets(s, sizeof s, stdin))return 1;
    for(int i = 0; s[i]; i++) {
        if(s[i] >= 'a' && s[i] <= 'z')s[i] -= 32;
        else if(s[i] >= 'A' && s[i] <= 'Z')s[i] += 32;
    }
    fputs(s, stdout);
    return 0;
}
