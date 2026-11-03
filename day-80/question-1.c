/*
 * Day 80, Question 1
 * Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.
 */

#include <stdio.h>
typedef struct {
    char name[80];
    int roll;
    float marks;
}
Student;
int main(void) {
    Student a[100];
    int n;
    FILE * f;
    if(scanf("%d", &n) != 1 || n < 1 || n > 100)return 1;
    for(int i = 0; i < n; i++)if(scanf("%79s%d%f", a[i].name, &a[i].roll, &a[i].marks) != 3)return 1;
    f = fopen("students.txt", "w");
    if(!f) {
        perror("students.txt");
        return 1;
    }
    for(int i = 0; i < n; i++)fprintf(f, "%s %d %.2f\n", a[i].name, a[i].roll, a[i].marks);
    fclose(f);
    f = fopen("students.txt", "r");
    if(!f) {
        perror("students.txt");
        return 1;
    }
    Student s;
    while(fscanf(f, "%79s%d%f", s.name, &s.roll, &s.marks) == 3)printf("Name: %s, Roll: %d, Marks: %.2f\n", s.name, s.roll, s.marks);
    fclose(f);
    return 0;
}
