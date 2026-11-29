#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student s[5];

    /* read 5 students: name roll marks */
    for (int i = 0; i < 5; i++) {
        if (scanf("%49s %d %f", s[i].name, &s[i].roll_no, &s[i].marks) != 3) {
            printf("Invalid input\n");
            return 0;
        }
    }

    /* print as a table */
    printf("%-15s %-10s %-10s\n", "Name", "Roll", "Marks");
    printf("----------------------------------\n");
    for (int i = 0; i < 5; i++) {
        printf("%-15s %-10d %-10g\n", s[i].name, s[i].roll_no, s[i].marks);
    }

    return 0;
}
