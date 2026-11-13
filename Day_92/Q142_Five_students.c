#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student st[5];

    for (int i = 0; i < 5; i++) {
        printf("Student %d (name roll marks): ", i + 1);
        scanf("%s %d %f", st[i].name, &st[i].roll_no, &st[i].marks);
    }

    printf("\nName\tRoll\tMarks\n");
    for (int i = 0; i < 5; i++) {
        printf("%s\t%d\t%.2f\n", st[i].name, st[i].roll_no, st[i].marks);
    }

    return 0;
}
