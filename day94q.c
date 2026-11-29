#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

/* accepts a structure (by value) and prints its members */
void printStudent(struct Student s) {
    printf("Name: %s | Roll: %d | Marks: %g\n", s.name, s.roll_no, s.marks);
}

int main() {
    struct Student s;

    if (scanf(" Student: %49s %d %f", s.name, &s.roll_no, &s.marks) != 3) {
        printf("Invalid input\n");
        return 0;
    }

    printStudent(s);

    return 0;
}
