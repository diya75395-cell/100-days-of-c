#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

void display(struct Student st) {
    printf("Name: %s | Roll: %d | Marks: %.2f\n", st.name, st.roll_no, st.marks);
}

int main() {
    struct Student st;

    printf("Enter name, roll, marks: ");
    scanf("%s %d %f", st.name, &st.roll_no, &st.marks);

    display(st);

    return 0;
}
