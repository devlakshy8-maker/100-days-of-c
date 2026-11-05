/*
 * Day 82, Question 1
 * Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.
 */

#include <stdio.h>
typedef enum {
    RED, YELLOW, GREEN
}
TrafficLight;
int main(void) {
    int x;
    if(scanf("%d", &x) != 1)return 1;
    switch((TrafficLight)x) {
        case RED: puts("Stop");
        break;
        case YELLOW: puts("Wait");
        break;
        case GREEN: puts("Go");
        break;
        default: puts("Invalid traffic light");
    }
    return 0;
}
