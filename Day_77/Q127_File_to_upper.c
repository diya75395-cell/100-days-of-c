#include <stdio.h>

int main() {
    FILE *fin, *fout;
    int c;

    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Cannot open input.txt\n");
        return 1;
    }

    fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Cannot open output.txt\n");
        fclose(fin);
        return 1;
    }

    while ((c = fgetc(fin)) != EOF) {
        if (c >= 'a' && c <= 'z') {
            c -= 32;
        }
        fputc(c, fout);
    }

    fclose(fin);
    fclose(fout);

    printf("Done\n");

    return 0;
}
