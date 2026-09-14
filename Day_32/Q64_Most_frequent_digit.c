#include <stdio.h>

int main() {
    long long num;
    int freq[10] = {0};

    printf("Enter an integer: ");
    scanf("%lld", &num);

    if (num < 0) {
        num = -num;
    }
    if (num == 0) {
        freq[0] = 1;
    }

    while (num > 0) {
        freq[num % 10]++;
        num /= 10;
    }

    int best = 0;
    for (int i = 1; i < 10; i++) {
        if (freq[i] > freq[best]) {
            best = i;
        }
    }

    printf("%d\n", best);

    return 0;
}
