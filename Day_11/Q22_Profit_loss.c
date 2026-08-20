#include <stdio.h>

int main() {
    float cp, sp, pct;

    printf("Enter cost price and selling price: ");
    scanf("%f %f", &cp, &sp);

    if (sp > cp) {
        pct = ((sp - cp) / cp) * 100;
        printf("Profit %.0f%%\n", pct);
    } else if (cp > sp) {
        pct = ((cp - sp) / cp) * 100;
        printf("Loss %.0f%%\n", pct);
    } else {
        printf("No Profit No Loss\n");
    }

    return 0;
}
