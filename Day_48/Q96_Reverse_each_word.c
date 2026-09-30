#include <stdio.h>

int main() {
    char s[300];
    int start = 0;

    printf("Enter a sentence: ");
    fgets(s, sizeof(s), stdin);

    for (int i = 0; ; i++) {
        if (s[i] == ' ' || s[i] == '\n' || s[i] == '\0') {
            for (int k = i - 1; k >= start; k--) {
                printf("%c", s[k]);
            }
            if (s[i] == ' ') {
                printf(" ");
                start = i + 1;
            } else {
                printf("\n");
                break;
            }
        }
    }

    return 0;
}
