#include <stdio.h>

int main() {
    FILE *fp;
    int val, total = 0, count = 0;

    fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("Cannot open numbers.txt\n");
        return 1;
    }

    while (fscanf(fp, "%d", &val) == 1) {
        total += val;
        count++;
    }
    fclose(fp);

    if (count > 0) {
        printf("Sum = %d\nAverage = %.2f\n", total, (float)total / count);
    } else {
        printf("File is empty\n");
    }

    return 0;
}
