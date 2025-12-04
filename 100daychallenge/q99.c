#include <stdio.h>
#include <string.h>
int main() {
    char date[20];
    char dd[3], mm[3], yyyy[5];
    printf("Enter date in dd/04/yyyy format: ");
    scanf("%s", date);
    strncpy(dd, date, 2);
    dd[2] = '\0';
    strncpy(mm, date + 3, 2);
    mm[2] = '\0';
    strncpy(yyyy, date + 6, 4);
    yyyy[4] = '\0';
    char monthName[4] = "Apr";
    printf("%s-%s-%s\n", dd, monthName, yyyy);
    return 0;
}
