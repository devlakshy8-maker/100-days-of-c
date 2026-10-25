/*
 * Day 71, Question 1
 * Write a C program that creates a text file named info.txt in write mode. The program should take the user’s name and age as input, and write them to the file using fprintf(). After writing, display a message confirming that the data was successfully saved.
 */

#include <stdio.h>
int main(void) {
    char name[100];
    int age;
    FILE * f;
    if(scanf("%99s%d", name, &age) != 2)return 1;
    f = fopen("info.txt", "w");
    if(!f) {
        perror("info.txt");
        return 1;
    }
    fprintf(f, "Name: %s\nAge: %d\n", name, age);
    if(fclose(f) != 0) {
        perror("info.txt");
        return 1;
    }
    puts("Data saved to info.txt");
    return 0;
}
