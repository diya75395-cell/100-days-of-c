#include <stdio.h>

int main() {
    char s[200];
    int seen[256];

    for (int i = 0; i < 256; i++) {
        seen[i] = -1;
    }

    printf("Enter string: ");
    scanf("%s", s);

    int l = 0, best = 0;
    for (int r = 0; s[r] != '\0'; r++) {
        int idx = (int)s[r];
        if (seen[idx] >= l) {
            l = seen[idx] + 1;
        }
        seen[idx] = r;
        if (r - l + 1 > best) {
            best = r - l + 1;
        }
    }

    printf("%d\n", best);

    return 0;
}
