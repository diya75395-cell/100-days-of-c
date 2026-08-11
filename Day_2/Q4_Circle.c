#include <stdio.h>

int main() {
    float r;
    float pi = 3.14159;

    printf("Enter radius: ");
    scanf("%f", &r);

    printf("Area=%.2f, Circumference=%.2f\n", pi * r * r, 2 * pi * r);

    return 0;
}
