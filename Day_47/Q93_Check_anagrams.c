#include <stdio.h>
#include <string.h>

int main() {
    char a[100], b[100];
    int freq[256] = {0};

    printf("Enter first string: ");
    scanf("%s", a);
    printf("Enter second string: ");
    scanf("%s", b);

    if (strlen(a) != strlen(b)) {
        printf("Not anagrams\n");
        return 0;
    }

    for (int i = 0; a[i] != '\0'; i++) {
        freq[(int)a[i]]++;
        freq[(int)b[i]]--;
    }

    for (int i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            printf("Not anagrams\n");
            return 0;
        }
    }

    printf("Anagrams\n");

    return 0;
}
