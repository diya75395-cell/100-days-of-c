#include <stdio.h>

struct Date {
    int d;
    int m;
    int y;
};

struct Employee {
    char name[50];
    int id;
    struct Date joining;
};

int main() {
    struct Employee e;

    printf("Enter name: ");
    scanf("%s", e.name);
    printf("Enter ID: ");
    scanf("%d", &e.id);
    printf("Enter joining date (dd mm yyyy): ");
    scanf("%d %d %d", &e.joining.d, &e.joining.m, &e.joining.y);

    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n",
           e.name, e.id, e.joining.d, e.joining.m, e.joining.y);

    return 0;
}
