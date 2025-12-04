#include <stdio.h>
enum Gender {
    MALE = 1,
    FEMALE,
    OTHER
};
struct Person {
    char name[50];
    enum Gender g;
};
int main() {
    struct Person p;
    int choice;
    printf("Enter name: ");
    scanf("%s", p.name);
    printf("Select Gender (1-Male, 2-Female, 3-Other): ");
    scanf("%d", &choice);
    p.g = choice;
    printf("Name: %s\n", p.name);
    printf("Gender: ");
    if (p.g == MALE)
        printf("Male\n");
    else if (p.g == FEMALE)
        printf("Female\n");
    else if (p.g == OTHER)
        printf("Other\n");
    else
        printf("Invalid\n");
    return 0;
}
