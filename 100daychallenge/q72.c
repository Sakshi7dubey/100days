#include <stdio.h>
int main() {
    int a[20][20];
    int r, c, i, j, sum = 0;
    printf("Enter rows: ");
    scanf("%d", &r);
    printf("Enter columns: ");
    scanf("%d", &c);
    printf("Enter matrix elements:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            sum += a[i][j];
        }
    }
    printf("Sum of all elements = %d", sum);
    return 0;
}
