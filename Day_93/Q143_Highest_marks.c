#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student st[n];
    for (int i = 0; i < n; i++) {
        printf("Enter name, roll, marks: ");
        scanf("%s %d %f", st[i].name, &st[i].roll_no, &st[i].marks);
    }

    int best = 0;
    for (int i = 1; i < n; i++) {
        if (st[i].marks > st[best].marks) {
            best = i;
        }
    }

    printf("Topper: %s (Marks: %.2f)\n", st[best].name, st[best].marks);

    return 0;
}
