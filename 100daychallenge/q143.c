#include <stdio.h>
struct Student {
    char name[50];
    int roll_no;
    float marks;
};
int main() {
    int n, i;
    printf("How many students? ");
    scanf("%d", &n);
    struct Student s[n];
    int topIndex = 0;
    for (i = 0; i < n; i++) {
        printf("\nEnter name: ");
        scanf("%s", s[i].name);
        printf("Enter roll number: ");
        scanf("%d", &s[i].roll_no);
        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
        if (s[i].marks > s[topIndex].marks) {
            topIndex = i;
        }
    }
    printf("\n--- Student With Highest Marks ---\n");
    printf("Name: %s\n", s[topIndex].name);
    printf("Roll No: %d\n", s[topIndex].roll_no);
    printf("Marks: %.2f\n", s[topIndex].marks);
    return 0;
}
