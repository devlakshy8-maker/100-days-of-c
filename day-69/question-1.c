/*
 * Day 69, Question 1
 * Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.
 */

#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n,  * keys,  * used;
    if(scanf("%d", &n) != 1 || n < 1 || n > 100000)return 1;
    int cap = 1;
    while(cap < n * 4)cap *= 2;
    keys = calloc((size_t)cap, sizeof  * keys);
    used = calloc((size_t)cap, sizeof  * used);
    if(!keys || !used)return 1;
    for(int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);
        unsigned h = (unsigned)x * 2654435761u&(unsigned)(cap - 1);
        while(used[h] && keys[h] != x)h = (h + 1)&(cap - 1);
        if(used[h]) {
            printf("%d\n", x);
            free(keys);
            free(used);
            return 0;
        }
        used[h] = 1;
        keys[h] = x;
    }
    puts("No repeated value");
    free(keys);
    free(used);
    return 0;
}
