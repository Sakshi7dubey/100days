#include <stdio.h>
int main() {
    int nums[100], answer[100];
    int n, i, j;
    int prod;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }
    for(i = 0; i < n; i++) {
        prod = 1;
        for(j = 0; j < n; j++) {
            if(j != i) {
                prod = prod * nums[j];
            }
        }
        answer[i] = prod;
    }
    for(i = 0; i < n; i++) {
        if(i == n - 1)
            printf("%d", answer[i]);
        else
            printf("%d ", answer[i]);
    }
    return 0;
}
