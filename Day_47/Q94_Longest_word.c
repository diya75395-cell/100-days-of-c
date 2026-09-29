#include <stdio.h>
#include <string.h>

int main() {
    char s[300], cur[100], best[100] = "";
    int j = 0, bestLen = 0;

    printf("Enter a sentence: ");
    fgets(s, sizeof(s), stdin);

    for (int i = 0; ; i++) {
        if (s[i] == ' ' || s[i] == '\n' || s[i] == '\0') {
            cur[j] = '\0';
            if (j > bestLen) {
                bestLen = j;
                strcpy(best, cur);
            }
            j = 0;
            if (s[i] == '\n' || s[i] == '\0') {
                break;
            }
        } else {
            cur[j++] = s[i];
        }
    }

    printf("%s\n", best);

    return 0;
}
