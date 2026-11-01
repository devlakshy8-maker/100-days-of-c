/*
 * Day 78, Question 1
 * Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.
 */

#include <stdio.h>
#include <ctype.h>
int main(void) {
    char name[256];
    int c, v = 0, cons = 0;
    if(scanf("%255s", name) != 1)return 1;
    FILE * f = fopen(name, "r");
    if(!f) {
        perror(name);
        return 1;
    }
    while((c = fgetc(f)) != EOF)if(isalpha((unsigned char)c)) {
        c = tolower((unsigned char)c);
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')v++;
        else cons++;
    }
    printf("Vowels = %d\nConsonants = %d\n", v, cons);
    fclose(f);
    return 0;
}
