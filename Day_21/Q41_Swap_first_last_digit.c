#include <stdio.h>
#include <math.h>

int main() {
    int n, first, last, digits = 0, temp, middle, res;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 10) {
        printf("%d\n", n);
        return 0;
    }

    last = n % 10;
    temp = n;
    int p = 1;
    while (temp >= 10) {
        temp /= 10;
        p *= 10;
        digits++;
    }
    first = temp;
    middle = (n % p) / 10;
    res = last * p + middle * 10 + first;

    printf("%d\n", res);

    return 0;
}
