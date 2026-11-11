#include <stdio.h>

enum Gender {
    MALE, FEMALE, OTHER
};

struct Person {
    char name[50];
    enum Gender g;
};

int main() {
    struct Person p;
    int choice;

    printf("Enter name: ");
    scanf("%s", p.name);
    printf("Enter gender (0=Male, 1=Female, 2=Other): ");
    scanf("%d", &choice);
    p.g = choice;

    if (p.g == MALE) {
        printf("Male\n");
    } else if (p.g == FEMALE) {
        printf("Female\n");
    } else {
        printf("Other\n");
    }

    return 0;
}
