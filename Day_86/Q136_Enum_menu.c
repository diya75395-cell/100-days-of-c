#include <stdio.h>

enum Op {
    ADD = 1, SUBTRACT, MULTIPLY
};

int main() {
    int ch, x, y;

    printf("1. ADD\n2. SUBTRACT\n3. MULTIPLY\nEnter choice: ");
    scanf("%d", &ch);
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    switch (ch) {
        case ADD: printf("%d\n", x + y); break;
        case SUBTRACT: printf("%d\n", x - y); break;
        case MULTIPLY: printf("%d\n", x * y); break;
        default: printf("Invalid choice\n");
    }

    return 0;
}
