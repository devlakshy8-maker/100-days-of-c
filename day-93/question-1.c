/*
 * Day 93, Question 1
 * Find and print the student with the highest marks.
 */

#include <stdio.h>
typedef struct {
    char name[80];
    int roll_no;
    float marks;
}
Student;
int main(void) {
    int n, best = 0;
    Student s[100];
    if(scanf("%d", &n) != 1 || n < 1 || n > 100)return 1;
    for(int i = 0; i < n; i++) {
        if(scanf("%79s%d%f", s[i].name, &s[i].roll_no, &s[i].marks) != 3)return 1;
        if(s[i].marks > s[best].marks || i == 0)best = i;
    }
    printf("Top student: %s %d %.2f\n", s[best].name, s[best].roll_no, s[best].marks);
    return 0;
}
