/*
 * Day 76, Question 1
 * Ask the user for a filename. Check if it exists by trying to open it in read mode. If the file pointer is NULL, print an error message; otherwise, read and display its content.
 */

#include <stdio.h>
int main(void) {
    char name[256], buf[512];
    if(scanf("%255s", name) != 1)return 1;
    FILE * f = fopen(name, "r");
    if(!f) {
        perror(name);
        return 1;
    }
    while(fgets(buf, sizeof buf, f))fputs(buf, stdout);
    fclose(f);
    return 0;
}
