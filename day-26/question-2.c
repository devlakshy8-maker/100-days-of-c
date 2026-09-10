/*
 * Day 26, Question 2
 * Write a program to print the following pattern:
 *
 * *
 *
 * *
 * *
 * *
 *
 * *
 * *
 * *
 * *
 * *
 *
 * *
 * *
 * *
 *
 * *
 */

#include <stdio.h>
int main(void) {
    int rows[] =  {
        1, 3, 5, 3, 1
    }
    ;
    for(int g = 0; g < 5; g++) {
        for(int i = 0; i < rows[g]; i++)puts("*");
        if(g < 4)putchar('\n');
    }
    return 0;
}
