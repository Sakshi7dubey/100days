#include <stdio.h>
int main() {
    int arr[100], n, k;
    int i, j, sum, maxSum;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter k: ");
    scanf("%d", &k);
    if (k > n || k <= 0) {
        printf("Invalid k");
        return 0;
    }
    maxSum = -1000000; 
    for (i = 0; i <= n - k; i++) {
        sum = 0;
        for (j = i; j < i + k; j++) {
            sum += arr[j];
        }
        if (sum > maxSum) {
            maxSum = sum;
        }
    }
    printf("Maximum sum of subarrays of size %d = %d", k, maxSum);
    return 0;
}
