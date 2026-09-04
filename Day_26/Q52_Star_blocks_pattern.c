#include <stdio.h>

int main() {
    int rows[] = {1, 3, 5, 3, 1};

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < rows[i]; j++) {
            printf("*\n");
        }
        printf("\n");
    }

    return 0;
}
