#include <stdio.h>

int main() {
    char s[200], ch;
    int cnt = 0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    printf("Enter character: ");
    scanf(" %c", &ch);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] == ch) {
            cnt++;
        }
    }

    printf("%d\n", cnt);

    return 0;
}
