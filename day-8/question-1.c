/*
 * Day 8, Question 1
 * Write a program to input a character and check whether it is an uppercase alphabet, lowercase alphabet, digit, or special character.
 */

#include <stdio.h>
#include <ctype.h>
int main(void) {
    unsigned char c;
    if(scanf(" %c", &c) != 1) return 1;
    if(isupper(c)) puts("Uppercase alphabet");
    else if(islower(c)) puts("Lowercase alphabet");
    else if(isdigit(c)) puts("Digit");
    else puts("Special character");
    return 0;
}
