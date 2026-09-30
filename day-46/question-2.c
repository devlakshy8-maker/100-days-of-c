/*
 * Day 46, Question 2
 * Find the first repeating lowercase alphabet in a string.
 */

#include <stdio.h>
int main(void) {
    char s[1000];
    int seen[26] =  {
        0
    }
    , found = 0;
    if(!fgets(s, sizeof s, stdin))return 1;
    for(int i = 0; s[i]; i++)if(s[i] >= 'a' && s[i] <= 'z') {
        int x = s[i] - 'a';
        if(seen[x]) {
            printf("%c\n", s[i]);
            found = 1;
            break;
        }
        seen[x] = 1;
    }
    if(!found)puts("No repeating lowercase letter");
    return 0;
}
