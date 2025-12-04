#include <stdio.h>
int main() {
    int a[10][10], row, col;
    int i, j;
    int rowSum[10];
    printf("Enter number of rows: ");
    scanf("%d", &row);
    printf("Enter number of columns: ");
    scanf("%d", &col);
    printf("Enter matrix elements:\n");
    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for(i = 0; i < row; i++) {
        rowSum[i] = 0;
        for(j = 0; j < col; j++) {
            rowSum[i] += a[i][j];
        }
    }
    printf("Sum of each row:\n");
    for(i = 0; i < row; i++) {
        printf("Row %d: %d\n", i + 1, rowSum[i]);
    }

    return 0;
}
