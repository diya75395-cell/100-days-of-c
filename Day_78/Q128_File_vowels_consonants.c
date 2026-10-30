#include <stdio.h>

int main() {
    FILE *fp;
    char fname[100];
    int c, v = 0, cons = 0;

    printf("Enter filename: ");
    scanf("%s", fname);

    fp = fopen(fname, "r");
    if (fp == NULL) {
        printf("Cannot open file\n");
        return 1;
    }

    while ((c = fgetc(fp)) != EOF) {
        if (c >= 'A' && c <= 'Z') {
            c += 32;
        }
        if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                v++;
            } else {
                cons++;
            }
        }
    }

    fclose(fp);

    printf("Vowels: %d\nConsonants: %d\n", v, cons);

    return 0;
}
