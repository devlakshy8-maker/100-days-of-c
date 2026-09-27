/*
 * Day 43, Question 2
 * Check if a string is a palindrome.
 */

#include <stdio.h>
#include <string.h>
int main(void) {
    char s[1000];
    if(!fgets(s, sizeof s, stdin))return 1;
    size_t n = strcspn(s, "\n"), i = 0, j = n;
    while(i < j && s[i] == s[j - 1]) {
        i++;
        j--;
    }
    puts(i >= j?"Palindrome": "Not palindrome");
    return 0;
}
