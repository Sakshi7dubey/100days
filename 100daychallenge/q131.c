#include <stdio.h>
enum Days {
    SUNDAY,
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY
};
int main() {
    enum Days d;
    printf("Day values:\n");
    for (d = SUNDAY; d <= SATURDAY; d++) {
        printf("%d -> ", d);
        if (d == SUNDAY) printf("SUNDAY\n");
        else if (d == MONDAY) printf("MONDAY\n");
        else if (d == TUESDAY) printf("TUESDAY\n");
        else if (d == WEDNESDAY) printf("WEDNESDAY\n");
        else if (d == THURSDAY) printf("THURSDAY\n");
        else if (d == FRIDAY) printf("FRIDAY\n");
        else if (d == SATURDAY) printf("SATURDAY\n");
    }
    return 0;
}
