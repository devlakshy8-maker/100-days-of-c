/*
 * Day 92, Question 1
 * Store details of 5 students in an array of structures and print all.
 */

#include <stdio.h>
typedef struct {
    char name[80];
    int roll_no;
    float marks;
}
Student;
int main(void) {
    Student s[5];
    for(int i = 0; i < 5; i++)if(scanf("%79s%d%f", s[i].name, &s[i].roll_no, &s[i].marks) != 3)return 1;
    for(int i = 0; i < 5; i++)printf("%s %d %.2f\n", s[i].name, s[i].roll_no, s[i].marks);
    return 0;
}
