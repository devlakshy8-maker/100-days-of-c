/*
 * Day 49, Question 2
 * Print initials of a name with the surname displayed in full.
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    if(!fgets(s, sizeof s, stdin))return 1;
    int end = (int)strcspn(s, "\n");
    while(end > 0 && s[end - 1] == ' ')end--;
    int last = end;
    while(last > 0 && s[last - 1] != ' ')last--;
    int start = 0;
    while(start < last) {
        while(start < last && s[start] == ' ')start++;
        if(start < last)putchar(s[start]);
        while(start < last && s[start] != ' ')start++;
    }
    if(last < end) {
        if(end - last > 0)putchar(' ');
        fwrite(s + last, 1, end - last, stdout);
    }
    putchar('\n');
    return 0;
}
