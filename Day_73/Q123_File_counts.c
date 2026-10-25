#include <stdio.h>

int main() {
    FILE *fp;
    char fname[100];
    int c, chars = 0, words = 0, lines = 0, wordFlag = 0;

    printf("Enter filename: ");
    scanf("%s", fname);

    fp = fopen(fname, "r");
    if (fp == NULL) {
        printf("File not found\n");
        return 1;
    }

    while ((c = fgetc(fp)) != EOF) {
        chars++;
        if (c == '\n') {
            lines++;
        }
        if (c == ' ' || c == '\n' || c == '\t') {
            wordFlag = 0;
        } else if (!wordFlag) {
            wordFlag = 1;
            words++;
        }
    }
    if (chars > 0) {
        lines++;
    }

    fclose(fp);

    printf("Characters: %d\nWords: %d\nLines: %d\n", chars, words, lines);

    return 0;
}
