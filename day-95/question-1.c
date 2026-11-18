/*
 * Day 95, Question 1
 * Return a structure containing top student's details from a function.
 */

#include <stdio.h>
typedef struct {
    char name[80];
    int roll_no;
    float marks;
}
Student;
Student top_student(Student s[], int n) {
    int best = 0;
    for(int i = 1; i < n; i++)if(s[i].marks > s[best].marks)best = i;
    return s[best];
}
int main(void) {
    int n;
    Student s[100];
    if(scanf("%d", &n) != 1 || n < 1 || n > 100)return 1;
    for(int i = 0; i < n; i++)if(scanf("%79s%d%f", s[i].name, &s[i].roll_no, &s[i].marks) != 3)return 1;
    Student t = top_student(s, n);
    printf("Top student: %s %d %.2f\n", t.name, t.roll_no, t.marks);
    return 0;
}
