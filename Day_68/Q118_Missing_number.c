#include <stdio.h>

int main() {
    int n, actual = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        actual += arr[i];
    }

    printf("%d\n", (n * (n + 1) / 2) - actual);

    return 0;
}
