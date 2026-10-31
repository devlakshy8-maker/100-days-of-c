/*
 * Day 77, Question 1
 * Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.
 */

#include <stdio.h>
#include <ctype.h>
int main(void) {
    int c;
    FILE * in = fopen("input.txt", "r");
    if(!in) {
        perror("input.txt");
        return 1;
    }
    FILE * out = fopen("output.txt", "w");
    if(!out) {
        perror("output.txt");
        fclose(in);
        return 1;
    }
    while((c = fgetc(in)) != EOF)fputc(toupper((unsigned char)c), out);
    fclose(in);
    if(fclose(out) != 0) {
        perror("output.txt");
        return 1;
    }
    puts("Converted text written to output.txt");
    return 0;
}
