/*
 * Day 96, Question 1
 * Create Employee structure with nested Date structure for joining date and print details.
 */

#include <stdio.h>
typedef struct {
    int day, month, year;
}
Date;
typedef struct {
    char name[80];
    int id;
    Date joining_date;
}
Employee;
int main(void) {
    Employee e;
    if(scanf("%79s%d%d%d%d", e.name, &e.id, &e.joining_date.day, &e.joining_date.month, &e.joining_date.year) != 5)return 1;
    printf("Name: %s\nID: %d\nJoining date: %02d/%02d/%04d\n", e.name, e.id, e.joining_date.day, e.joining_date.month, e.joining_date.year);
    return 0;
}
