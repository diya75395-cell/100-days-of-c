#include <stdio.h>

int main() {
    int n, prod = 1, d;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        n = -n;
    }

    while (n > 0) {
        d = n % 10;
        if (d % 2 != 0) {
            prod *= d;
        }
        n /= 10;
    }

    printf("%d\n", prod);

    return 0;
}
