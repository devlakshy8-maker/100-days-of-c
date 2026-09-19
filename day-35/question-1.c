/*
 * Day 35, Question 1
 * Find the second largest element in an array.
 */

#include <stdio.h>
int main(void) {
    int n, a[1000], has1 = 0, has2 = 0, first = 0, second = 0;
    if(scanf("%d", &n) != 1 || n < 2 || n > 1000)return 1;
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(!has1 || a[i] > first) {
            if(has1) {
                second = first;
                has2 = 1;
            }
            first = a[i];
            has1 = 1;
        }
        else if(a[i] < first && (!has2 || a[i] > second)) {
            second = a[i];
            has2 = 1;
        }

    }
    if(!has2)puts("No second distinct largest");
    else printf("%d\n", second);
    return 0;
}
