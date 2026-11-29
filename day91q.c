#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student s;

    if (scanf(" Name: %49s", s.name) != 1 ||
        scanf(" Roll: %d", &s.roll_no) != 1 ||
        scanf(" Marks: %f", &s.marks) != 1) {
        printf("Invalid input\n");
        return 0;
    }

    printf("Name: %s | Roll: %d | Marks: %g\n", s.name, s.roll_no, s.marks);

    return 0;
}
