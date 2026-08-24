/*
 * Day 9, Question 2
 * Write a program that accepts a percentage (0-100) and assigns a grade based on the following criteria: 
 * 90-100: Grade A 
 * 80-89: Grade B 
 * 70-79: Grade C 
 * 60-69: Grade D 
 * below 60: Grade F.
 */

#include <stdio.h>
int main(void) {
    double p;
    if(scanf("%lf", &p) != 1  || p < 0  || p > 100) {
        puts("Invalid percentage");
        return 1;
    }
    char g = p >= 90?'A': p >= 80?'B': p >= 70?'C': p >= 60?'D': 'F';
    printf("Grade %c\n", g);
    return 0;
}
