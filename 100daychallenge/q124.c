#include <stdio.h>
int main() {
    FILE *src, *dest;
    char sourceFile[100], destFile[100];
    int ch;
    printf("Enter source file name: ");
    scanf("%s", sourceFile);
    printf("Enter destination file name: ");
    scanf("%s", destFile);
    src = fopen(sourceFile, "r");
    if (src == NULL) {
        printf("Could not open source file!\n");
        return 0;
    }
    dest = fopen(destFile, "w");
    if (dest == NULL) {
        printf("Could not open/create destination file!\n");
        fclose(src);
        return 0;
    }
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    printf("File copied successfully!\n");
    fclose(src);
    fclose(dest);
    return 0;
}
