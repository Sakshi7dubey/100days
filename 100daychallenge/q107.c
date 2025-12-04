#include <stdio.h>
int main() {
    int arr[100];
    int n, i, j;
    int prev;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < n; i++) {
        prev = -1;
        for(j = i - 1; j >= 0; j--) {
            if(arr[j] > arr[i]) {
                prev = arr[j];
                break;
            }
        }
        if(i == n - 1)
            printf("%d", prev);
        else
            printf("%d, ", prev);
    }
    return 0;
}
