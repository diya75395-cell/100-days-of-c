#include <stdio.h>

int main() {
    char s[200], out[200];
    int k = 0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        char c = s[i];
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u' &&
            c != 'A' && c != 'E' && c != 'I' && c != 'O' && c != 'U') {
            out[k++] = c;
        }
    }
    out[k] = '\0';

    printf("%s\n", out);

    return 0;
}
