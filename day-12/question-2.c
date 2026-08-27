/*
 * Day 12, Question 2
 * Write a program to calculate electricity bill based on units consumed with these rates: 
 * First 100 units at ₹5/unit 
 * Next 100 units at ₹7/unit 
 * Next 100 units at ₹10/unit 
 * Above at ₹12/unit
 */

#include <stdio.h>
int main(void) {
    double u, b = 0;
    if(scanf("%lf", &u) != 1  || u < 0) return 1;
    if(u > 300) {
        b += (u - 300) * 12;
        u = 300;
    }
    if(u > 200) {
        b += (u - 200) * 10;
        u = 200;
    }
    if(u > 100) {
        b += (u - 100) * 7;
        u = 100;
    }
    b += u * 5;
    printf("Bill = Rs. %.2f\n", b);
    return 0;
}
