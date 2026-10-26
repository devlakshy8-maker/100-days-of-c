/*
 * Day 72, Question 1
 * Write a C program that opens an existing file (e.g., info.txt) and reads its contents using fgets(). The program should print all the lines to the console until EOF (end of file) is reached.
 */

#include <stdio.h>
int main(void) {
    char line[512];
    FILE * f = fopen("info.txt", "r");
    if(!f) {
        perror("info.txt");
        return 1;
    }
    while(fgets(line, sizeof line, f))fputs(line, stdout);
    if(ferror(f)) {
        perror("Reading file");
        fclose(f);
        return 1;
    }
    fclose(f);
    return 0;
}
