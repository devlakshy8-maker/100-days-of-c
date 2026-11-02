/*
 * Day 79, Question 1
 * A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, and print both.
 */

#include <stdio.h>
int main(void) {
    int x;
    long long sum = 0, count = 0;
    FILE * f = fopen("numbers.txt", "r");
    if(!f) {
        perror("numbers.txt");
        return 1;
    }
    while(fscanf(f, "%d", &x) == 1) {
        sum += x;
        count++;
    }
    if(ferror(f)) {
        perror("numbers.txt");
        fclose(f);
        return 1;
    }
    if(!count) {
        puts("No numbers in file");
        fclose(f);
        return 0;
    }
    printf("Sum = %lld\nAverage = %.2f\n", sum, (double)sum / count);
    fclose(f);
    return 0;
}
