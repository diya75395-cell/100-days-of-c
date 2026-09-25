#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    int ok = 1;

    printf("Enter a string: ");
    scanf("%s", s);

    int l = 0, r = strlen(s) - 1;
    while (l < r) {
        if (s[l] != s[r]) {
            ok = 0;
            break;
        }
        l++;
        r--;
    }

    if (ok) {
        printf("Palindrome\n");
    } else {
        printf("Not palindrome\n");
    }

    return 0;
}
