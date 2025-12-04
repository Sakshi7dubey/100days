#include <stdio.h>
#include <ctype.h>
int main() {
    FILE *fin, *fout;
    char ch;
    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error: Could not open input.txt\n");
        return 0;
    }
    fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Error: Could not open output.txt\n");
        fclose(fin);
        return 0;
    }
    while ((ch = fgetc(fin)) != EOF) {
        if (ch >= 'a' && ch <= 'z') {
            ch = ch - 32;   
        }
        fputc(ch, fout);
    }
    printf("Conversion completed. Check output.txt\n");
    fclose(fin);
    fclose(fout);
    return 0;
}
