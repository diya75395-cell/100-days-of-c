#include <stdio.h>

int main() {
    int a, b, x, y, rem, lcm;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    x = a;
    y = b;
    while (y != 0) {
        rem = x % y;
        x = y;
        y = rem;
    }

    lcm = (a * b) / x;
    printf("LCM = %d\n", lcm);

    return 0;
}
