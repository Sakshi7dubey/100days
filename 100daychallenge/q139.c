#include <stdio.h>
enum Numbers {
    FIRST = 5,
    SECOND,
    THIRD = 20,
    FOURTH
};
int main() {
    printf("FIRST = %d\n", FIRST);
    printf("SECOND = %d\n", SECOND);
    printf("THIRD = %d\n", THIRD);
    printf("FOURTH = %d\n", FOURTH);

    return 0;
}
