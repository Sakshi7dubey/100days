#include <stdio.h>
int main() {
    char str[200];
    int i = 0, len = 0, maxLen = 0, start = 0, maxStart = 0;
    printf("Enter a sentence: ");
    gets(str);
    while(str[i] != '\0') {
        if(str[i] != ' ') {
            len++;
        } else {
            if(len > maxLen) {
                maxLen = len;
                maxStart = start;
            }
            len = 0;
            start = i + 1;
        }
        i++;
    }
    if(len > maxLen) {
        maxLen = len;
        maxStart = start;
    }
    printf("Longest word: ");
    for(i = maxStart; i < maxStart + maxLen; i++) {
        printf("%c", str[i]);
    }

    return 0;
}
