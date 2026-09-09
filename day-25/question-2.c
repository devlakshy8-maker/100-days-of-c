/*
 * Day 25, Question 2
 * Write a program to print the following pattern:
 * *****
 *  ****
 *   ***
 *    **
 *     *
 */

#include <stdio.h>
int main(void) {
    for(int i = 5; i >= 1; i--) {
        for(int s = 0; s < 5 - i; s++)putchar(' ');
        for(int j = 0; j < i; j++)putchar('*');
        putchar('\n');
    }
    return 0;
}
