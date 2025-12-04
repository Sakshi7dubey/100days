#include <stdio.h>
int main() {
    int arr[200], n;
    int i, sum = 0, total;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter %d elements (from 0 to %d):\n", n, n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    total = n * (n + 1) / 2;
    printf("%d", total - sum);
    return 0;
}
