#include <stdio.h>
#include <string.h>

int main() {
    char a[100], b[100], dbl[200];

    printf("Enter first string: ");
    scanf("%s", a);
    printf("Enter second string: ");
    scanf("%s", b);

    if (strlen(a) != strlen(b)) {
        printf("Not rotation\n");
        return 0;
    }

    strcpy(dbl, a);
    strcat(dbl, a);

    if (strstr(dbl, b) != NULL) {
        printf("Rotation\n");
    } else {
        printf("Not rotation\n");
    }

    return 0;
}
