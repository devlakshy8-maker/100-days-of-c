/*
 * Day 94, Question 1
 * Write a function that accepts a structure as parameter and prints its members.
 */

#include <stdio.h>
typedef struct {
    char name[80];
    int roll_no;
    float marks;
}
Student;
void print_student(Student s) {
    printf("Name: %s\nRoll number: %d\nMarks: %.2f\n", s.name, s.roll_no, s.marks);
}
int main(void) {
    Student s;
    if(scanf("%79s%d%f", s.name, &s.roll_no, &s.marks) != 3)return 1;
    print_student(s);
    return 0;
}
