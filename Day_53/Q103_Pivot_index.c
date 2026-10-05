#include <stdio.h>

int main() {
    int n, total = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int nums[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        total += nums[i];
    }

    int leftSum = 0;
    for (int i = 0; i < n; i++) {
        if (leftSum == total - leftSum - nums[i]) {
            printf("%d\n", i);
            return 0;
        }
        leftSum += nums[i];
    }

    printf("-1\n");

    return 0;
}
