/*
 * Day 47, Question 1
 * Check if two strings are anagrams of each other.
 */

#include <stdio.h>
int main(void) {
    char a[1000], b[1000];
    int f[256] =  {
        0
    }
    ;
    if(scanf("%999s%999s", a, b) != 2)return 1;
    for(int i = 0; a[i]; i++)f[(unsigned char)a[i]]++;
    for(int i = 0; b[i]; i++)f[(unsigned char)b[i]]--;
    int ok = 1;
    for(int i = 0; i < 256; i++)if(f[i])ok = 0;
    puts(ok?"Anagrams": "Not anagrams");
    return 0;
}
