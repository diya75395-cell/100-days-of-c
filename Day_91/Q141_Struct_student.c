#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student st;

    printf("Enter name: ");
    scanf("%s", st.name);
    printf("Enter roll_no: ");
    scanf("%d", &st.roll_no);
    printf("Enter marks: ");
    scanf("%f", &st.marks);

    printf("Name: %s | Roll: %d | Marks: %.2f\n", st.name, st.roll_no, st.marks);

    return 0;
}
