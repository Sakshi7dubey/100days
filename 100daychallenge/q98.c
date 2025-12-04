#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main() {
    char name[200];
    int i = 0, start = 0;
    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);
    int len = strlen(name);
    if (name[len - 1] == '\n') {
        name[len - 1] = '\0';
    }
    if (name[0] != ' ') {
        printf("%c", toupper(name[0]));
    }
    int lastSpace = -1;
    for (i = 0; name[i] != '\0'; i++) {
        if (name[i] == ' ') {
            lastSpace = i;
        }
    }
    for (i = 0; i < lastSpace; i++) {
        if (name[i] == ' ' && name[i+1] != ' ') {
            printf("%c", toupper(name[i+1]));
        }
    }
    printf(" %s\n", name + lastSpace + 1);
    return 0;
}
