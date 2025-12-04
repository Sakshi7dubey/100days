#include <stdio.h>
#include <string.h>
int main() {
    char str[1000];
    int i = 0;
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    int len = strlen(str);
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
    while (str[i] != '\0') {
        if (str[i] == ' ') {
            putchar(' ');
            i++;
        }
        else {
            int start = i;
            while (str[i] != ' ' && str[i] != '\0') {
                i++;
            }
            int end = i - 1;
            for (int j = end; j >= start; j--) {
                putchar(str[j]);
            }
        }
    }
    printf("\n");
    return 0;
}
