/*
 * Day 48, Question 1
 * Check if one string is a rotation of another.
 */

#include <stdio.h>
#include <string.h>
int main(void) {
    char a[1000], b[1000], d[2000];
    if(scanf("%999s%999s", a, b) != 2)return 1;
    if(strlen(a) != strlen(b)) {
        puts("Not a rotation");
        return 0;
    }
    strcpy(d, a);
    strcat(d, a);
    puts(strstr(d, b)?"Rotation": "Not a rotation");
    return 0;
}
