/*
 * Day 70, Question 1
 * Write a program to take a string input. Change it to sentence case.
 */

#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[2000];
    if(!fgets(s, sizeof s, stdin))return 1;
    int new_sentence = 1;
    for(int i = 0; s[i]; i++) {
        unsigned char c = (unsigned char)s[i];
        if(isalpha(c)) {
            s[i] = new_sentence?(char)toupper(c): (char)tolower(c);
            new_sentence = 0;
        }
        if(s[i] == '.' || s[i] == '!' || s[i] == '?')new_sentence = 1;
    }
    fputs(s, stdout);
    return 0;
}
