#include <stdio.h>

int main() {
    char name[200];

    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);

    for (int i = 0; name[i] != '\0' && name[i] != '\n'; i++) {
        if ((i == 0 || name[i - 1] == ' ') && name[i] != ' ') {
            printf("%c.", name[i]);
        }
    }
    printf("\n");

    return 0;
}
