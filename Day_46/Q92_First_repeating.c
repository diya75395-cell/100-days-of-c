#include <stdio.h>

int main() {
    char s[200];
    int freq[26] = {0};

    printf("Enter a string: ");
    scanf("%s", s);

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            int idx = s[i] - 'a';
            if (freq[idx] > 0) {
                printf("%c\n", s[i]);
                return 0;
            }
            freq[idx]++;
        }
    }

    printf("None\n");

    return 0;
}
