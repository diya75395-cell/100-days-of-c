#include <stdio.h>

int main() {
    FILE *f1, *f2;
    char src[100], dst[100];
    int ch;

    printf("Enter source filename: ");
    scanf("%s", src);
    printf("Enter destination filename: ");
    scanf("%s", dst);

    f1 = fopen(src, "r");
    if (f1 == NULL) {
        printf("Error opening source file\n");
        return 1;
    }

    f2 = fopen(dst, "w");
    if (f2 == NULL) {
        printf("Error creating destination file\n");
        fclose(f1);
        return 1;
    }

    while ((ch = fgetc(f1)) != EOF) {
        fputc(ch, f2);
    }

    fclose(f1);
    fclose(f2);

    printf("File copied successfully to %s\n", dst);

    return 0;
}
