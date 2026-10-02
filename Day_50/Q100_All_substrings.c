#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    int first = 1;

    printf("Enter a string: ");
    scanf("%s", s);

    int n = strlen(s);
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            if (!first) {
                printf(",");
            }
            for (int k = i; k <= j; k++) {
                printf("%c", s[k]);
            }
            first = 0;
        }
    }
    printf("\n");

    return 0;
}
