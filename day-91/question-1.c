/*
 * Day 91, Question 1
 * Define a structure Student with name, roll_no, and marks, then read and print one student's data.
 */

#include <stdio.h>
typedef struct {
    char name[80];
    int roll_no;
    float marks;
}
Student;
int main(void) {
    Student s;
    if(scanf("%79s%d%f", s.name, &s.roll_no, &s.marks) != 3)return 1;
    printf("Name: %s\nRoll number: %d\nMarks: %.2f\n", s.name, s.roll_no, s.marks);
    return 0;
}
