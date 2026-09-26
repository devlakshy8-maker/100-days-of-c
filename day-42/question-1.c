/*
 * Day 42, Question 1
 * Count vowels and consonants in a string.
 */

#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    int v = 0, c = 0;
    if(!fgets(s, sizeof s, stdin))return 1;
    for(int i = 0; s[i]; i++) {
        unsigned char x = (unsigned char)s[i];
        if(isalpha(x)) {
            x = (unsigned char)tolower(x);
            if(x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u')v++;
            else c++;
        }

    }
    printf("Vowels = %d\nConsonants = %d\n", v, c);
    return 0;
}
