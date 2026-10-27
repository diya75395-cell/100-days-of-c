#include <stdio.h>

int main() {
    FILE *fp;
    char fname[100], line[200];

    printf("Enter filename: ");
    scanf("%s", fname);
    getchar();

    fp = fopen(fname, "a");
    if (fp == NULL) {
        printf("Cannot open file\n");
        return 1;
    }

    printf("Enter line to append: ");
    fgets(line, sizeof(line), stdin);

    fprintf(fp, "%s", line);
    fclose(fp);

    printf("File updated successfully with appended text.\n");

    return 0;
}
