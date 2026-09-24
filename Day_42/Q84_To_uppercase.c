#include <stdio.h>

int main() {
    char s[200];

    printf("Enter lowercase string: ");
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] = s[i] - 32;
        }
    }

    printf("%s", s);

    return 0;
}
