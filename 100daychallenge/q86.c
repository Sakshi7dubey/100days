#include <stdio.h>
int main() {
    char str[100];
    int i, start, end, flag = 1;
    printf("Enter a string: ");
    scanf("%s", str);
    for(i = 0; str[i] != '\0'; i++);
    end = i - 1;
    start = 0;
    while(start < end) {
        if(str[start] != str[end]) {
            flag = 0;
            break;
        }
        start++;
        end--;
    }
    if(flag == 1)
        printf("String is a palindrome.\n");
    else
        printf("String is not a palindrome.\n");

    return 0;
}
