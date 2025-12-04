#include <stdio.h>
#include <string.h>
int main() {
    char s[200];
    int i, j;
    int freq[256];
    int n, maxLen = 0, start = 0;
    printf("Enter a string: ");
    scanf("%s", s);
    n = strlen(s);
    for (i = 0; i < 256; i++) {
        freq[i] = 0;
    }
    for (i = 0; i < n; i++) {
        freq[(int)s[i]]++;
        while (freq[(int)s[i]] > 1) {
            freq[(int)s[start]]--;
            start++;
        }
        if (i - start + 1 > maxLen) {
            maxLen = i - start + 1;
        }
    }
    printf("%d", maxLen);
    return 0;
}
