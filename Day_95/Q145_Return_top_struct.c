#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

struct Student findTop(struct Student arr[], int n) {
    int idx = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i].marks > arr[idx].marks) {
            idx = i;
        }
    }
    return arr[idx];
}

int main() {
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student arr[n];
    for (int i = 0; i < n; i++) {
        printf("Enter name, roll, marks: ");
        scanf("%s %d %f", arr[i].name, &arr[i].roll_no, &arr[i].marks);
    }

    struct Student top = findTop(arr, n);
    printf("Top Student: %s | Roll: %d | Marks: %.2f\n", top.name, top.roll_no, top.marks);

    return 0;
}
