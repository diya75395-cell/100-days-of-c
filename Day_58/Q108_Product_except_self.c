#include <stdio.h>

int main() {
    int n;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int nums[n], res[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int pref = 1;
    for (int i = 0; i < n; i++) {
        res[i] = pref;
        pref *= nums[i];
    }

    int suff = 1;
    for (int i = n - 1; i >= 0; i--) {
        res[i] *= suff;
        suff *= nums[i];
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", res[i]);
    }
    printf("\n");

    return 0;
}
