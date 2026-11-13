/*
 * Day 90, Question 1
 * Define a struct with enum Gender and print person's gender.
 */

#include <stdio.h>
typedef enum {
    MALE, FEMALE, OTHER
}
Gender;
typedef struct {
    char name[80];
    Gender gender;
}
Person;
int main(void) {
    Person p;
    int g;
    if(scanf("%79s%d", p.name, &g) != 2 || g < 0 || g > 2)return 1;
    p.gender = (Gender)g;
    const char * n[] =  {
        "Male", "Female", "Other"
    }
    ;
    printf("%s: %s\n", p.name, n[p.gender]);
    return 0;
}
