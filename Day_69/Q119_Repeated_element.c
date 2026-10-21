#include <stdio.h>

int main() {
    int n;
    int mark[1000] = {0};

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        if (mark[arr[i]]) {
            printf("%d\n", arr[i]);
            return 0;
        }
        mark[arr[i]] = 1;
    }

    return 0;
}
