#include <stdio.h>
enum Menu {
    ADD = 1,
    SUBTRACT,
    MULTIPLY
};
int main() {
    int choice, a, b;
    enum Menu m;
    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Multiply\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    m = choice;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    switch (m) {
        case ADD:
            printf("Result = %d\n", a + b);
            break;

        case SUBTRACT:
            printf("Result = %d\n", a - b);
            break;

        case MULTIPLY:
            printf("Result = %d\n", a * b);
            break;

        default:
            printf("Invalid choice\n");
    }
    return 0;
}
