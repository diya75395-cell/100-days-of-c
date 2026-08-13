#include <stdio.h>

int main() {
    int n, total = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        total += i;
    }

    printf("Sum=%d\n", total);

    return 0;
}
