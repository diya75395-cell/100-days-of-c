#include <stdio.h>

int main() {
    char s[200];
    int sp = 0, dig = 0, spec = 0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] == ' ') {
            sp++;
        } else if (s[i] >= '0' && s[i] <= '9') {
            dig++;
        } else if (!((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z'))) {
            spec++;
        }
    }

    printf("Spaces=%d, Digits=%d, Special=%d\n", sp, dig, spec);

    return 0;
}
