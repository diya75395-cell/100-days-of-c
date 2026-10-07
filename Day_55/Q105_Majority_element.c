#include <stdio.h>

int main() {
    int n;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int nums[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int cand = nums[0], votes = 1;
    for (int i = 1; i < n; i++) {
        if (nums[i] == cand) {
            votes++;
        } else {
            votes--;
            if (votes == 0) {
                cand = nums[i];
                votes = 1;
            }
        }
    }

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] == cand) {
            count++;
        }
    }

    if (count > n / 2) {
        printf("%d\n", cand);
    } else {
        printf("-1\n");
    }

    return 0;
}
