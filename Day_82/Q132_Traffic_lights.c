#include <stdio.h>

enum Light {
    RED, YELLOW, GREEN
};

int main() {
    int val;

    printf("Enter light (0=RED, 1=YELLOW, 2=GREEN): ");
    scanf("%d", &val);

    if (val == RED) {
        printf("Stop\n");
    } else if (val == YELLOW) {
        printf("Wait\n");
    } else if (val == GREEN) {
        printf("Go\n");
    } else {
        printf("Invalid\n");
    }

    return 0;
}
