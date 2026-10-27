/*
 * Day 73, Question 1
 * Read a text file and count the total number of characters, words, and lines. A word is defined as a sequence of non-space characters separated by spaces or newlines.
 */

#include <stdio.h>
#include <ctype.h>
int main(void) {
    char name[256];
    int ch, in_word = 0;
    long chars = 0, words = 0, lines = 0;
    if(scanf("%255s", name) != 1)return 1;
    FILE * f = fopen(name, "r");
    if(!f) {
        perror(name);
        return 1;
    }
    while((ch = fgetc(f)) != EOF) {
        chars++;
        if(ch == '\n')lines++;
        if(isspace((unsigned char)ch))in_word = 0;
        else if(!in_word) {
            words++;
            in_word = 1;
        }

    }
    if(chars > 0) {
        /* Count a final unterminated line. */ fseek(f, 0, SEEK_END);
        if(lines == 0)lines = 1;
        else {
            fseek(f,  - 1, SEEK_END);
            if(fgetc(f) != '\n')lines++;
        }

    }
    printf("Characters = %ld\nWords = %ld\nLines = %ld\n", chars, words, lines);
    fclose(f);
    return 0;
}
