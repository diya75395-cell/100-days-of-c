#include <stdio.h>

int main() {
    int n, k;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    int winSum = 0;
    for (int i = 0; i < k; i++) {
        winSum += arr[i];
    }

    int best = winSum;
    for (int i = k; i < n; i++) {
        winSum += arr[i] - arr[i - k];
        if (winSum > best) {
            best = winSum;
        }
    }

    printf("%d\n", best);

    return 0;
}
