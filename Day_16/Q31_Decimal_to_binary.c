#include <stdio.h>

int main() {
    int n, bin = 0, place = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("0\n");
        return 0;
    }

    while (n > 0) {
        bin += (n % 2) * place;
        place *= 10;
        n /= 2;
    }

    printf("%d\n", bin);

    return 0;
}
