/*
 * Day 86, Question 1
 * Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.
 */

#include <stdio.h>
typedef enum {
    ADD = 1, SUBTRACT, MULTIPLY
}
Menu;
int main(void) {
    int choice;
    double a, b;
    if(scanf("%d%lf%lf", &choice, &a, &b) != 3)return 1;
    switch((Menu)choice) {
        case ADD: printf("%.2f\n", a + b);
        break;
        case SUBTRACT: printf("%.2f\n", a - b);
        break;
        case MULTIPLY: printf("%.2f\n", a * b);
        break;
        default: puts("Invalid choice");
    }
    return 0;
}
