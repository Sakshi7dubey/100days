#include <stdio.h>
int main() {
    int arr[100], n;
    int i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int currentSum = arr[0];
    int maxSum = arr[0];
    for (i = 1; i < n; i++) {
        if (currentSum + arr[i] < arr[i]) {
            currentSum = arr[i];
        } else {
            currentSum = currentSum + arr[i];
        }

        if (currentSum > maxSum) {
            maxSum = currentSum;
        }
    }
    printf("%d", maxSum);
    return 0;
}
