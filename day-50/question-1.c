/*
 * Day 50, Question 1
 * Change the date format from dd/04/yyyy to dd-Apr-yyyy.
 */

#include <stdio.h>
int main(void) {
    int d, y;
    if(scanf("%d/04/%d", &d, &y) != 2 || d < 1 || d > 30)return 1;
    printf("%02d-Apr-%04d\n", d, y);
    return 0;
}
