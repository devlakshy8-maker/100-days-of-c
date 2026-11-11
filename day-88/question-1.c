/*
 * Day 88, Question 1
 * Print all enum names and integer values using a loop.
 */

#include <stdio.h>
typedef enum {
    NORTH = 0, SOUTH, EAST, WEST
}
Direction;
int main(void) {
    const char * names[] =  {
        "NORTH", "SOUTH", "EAST", "WEST"
    }
    ;
    for(Direction d = NORTH; d <= WEST; d++)printf("%s = %d\n", names[d], d);
    return 0;
}
