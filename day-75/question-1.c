/*
 * Day 75, Question 1
 * Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.
 */

#include <stdio.h>
#include <string.h>
int main(void) {
    char name[256], line[1000];
    if(scanf("%255s", name) != 1)return 1;
    int ch;
    while((ch = getchar()) != '\n' && ch != EOF) {

    }
    if(!fgets(line, sizeof line, stdin))return 1;
    FILE * f = fopen(name, "a");
    if(!f) {
        perror(name);
        return 1;
    }
    fputs(line, f);
    if(line[0] && line[strlen(line) - 1] != '\n')fputc('\n', f);
    fclose(f);
    puts("Text appended");
    return 0;
}
