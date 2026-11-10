#include <stdio.h>

enum State {
    SUCCESS = 0,
    FAILURE = 1,
    TIMEOUT = 2
};

int main() {
    int a = SUCCESS, b = FAILURE, c = TIMEOUT;

    printf("SUCCESS=%d, FAILURE=%d, TIMEOUT=%d\n", a, b, c);

    return 0;
}
