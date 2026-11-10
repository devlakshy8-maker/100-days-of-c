/*
 * Day 87, Question 1
 * Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.
 */

#include <stdio.h>
typedef enum {
    ADMIN, USER, GUEST
}
Role;
int main(void) {
    int r;
    if(scanf("%d", &r) != 1)return 1;
    switch((Role)r) {
        case ADMIN: puts("Admin: full access");
        break;
        case USER: puts("User: standard access");
        break;
        case GUEST: puts("Guest: limited access");
        break;
        default: puts("Invalid role");
    }
    return 0;
}
