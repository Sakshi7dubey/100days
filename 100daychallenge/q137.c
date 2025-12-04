#include <stdio.h>
enum Role {
    ADMIN = 1,
    USER,
    GUEST
};
int main() {
    int choice;
    enum Role r;
    printf("1. Admin\n");
    printf("2. User\n");
    printf("3. Guest\n");
    printf("Enter your role: ");
    scanf("%d", &choice);
    r = choice;
    if (r == ADMIN) {
        printf("Welcome, Admin! You have full access.\n");
    }
    else if (r == USER) {
        printf("Hello User! You have limited access.\n");
    }
    else if (r == GUEST) {
        printf("Welcome Guest! Please login for more features.\n");
    }
    else {
        printf("Invalid role selected.\n");
    }
    return 0;
}
