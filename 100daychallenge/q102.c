#include <stdio.h>
int main() {
    int arr[100];
    int n, x;
    int i;
    int ans = -1;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d sorted elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter x: ");
    scanf("%d", &x);
    for(i = 0; i < n; i++) {
        if(arr[i] >= x) {
            ans = i;
            break;   
        }
    }
    printf("%d\n", ans);
    return 0;
}
