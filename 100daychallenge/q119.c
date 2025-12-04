#include <stdio.h>
int main() {
    int arr[200], visit[200] = {0};
    int n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++) {
        if (visit[arr[i]] == 1) {
            printf("%d", arr[i]);
            return 0;
        }
        visit[arr[i]] = 1;
    }
    return 0;
}
