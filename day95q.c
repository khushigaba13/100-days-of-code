#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

/* takes the array and its size, returns the top student as a structure */
struct Student findTop(struct Student s[], int n) {
    struct Student top = s[0];
    for (int i = 1; i < n; i++) {
        if (s[i].marks > top.marks) {
            top = s[i];
        }
    }
    return top;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input\n");
        return 0;
    }

    struct Student s[n];

    for (int i = 0; i < n; i++) {
        if (scanf("%49s %d %f", s[i].name, &s[i].roll_no, &s[i].marks) != 3) {
            printf("Invalid input\n");
            return 0;
        }
    }

    struct Student top = findTop(s, n);

    printf("Top Student: %s | Roll: %d | Marks: %g\n", top.name, top.roll_no, top.marks);

    return 0;
}
