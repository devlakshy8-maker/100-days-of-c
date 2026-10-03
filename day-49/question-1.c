/*
 * Day 49, Question 1
 * Print the initials of a name.
 */

#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    if(!fgets(s, sizeof s, stdin))return 1;
    int start = 1;
    for(int i = 0; s[i]; i++) {
        if(!isspace((unsigned char)s[i]) && start)putchar(s[i]);
        start = isspace((unsigned char)s[i]);
    }
    putchar('\n');
    return 0;
}
