#include <stdio.h>

int main() {
    FILE *fp;
    char buf[200];

    fp = fopen("info.txt", "r");
    if (fp == NULL) {
        printf("Unable to open info.txt\n");
        return 1;
    }

    while (fgets(buf, sizeof(buf), fp) != NULL) {
        printf("%s", buf);
    }

    fclose(fp);

    return 0;
}
