#include <stdio.h>
#include <string.h>

enum Choice { ADD, SUBTRACT, MULTIPLY };

int main() {
    char input[50];
    int a, b;
    enum Choice choice;

    if (scanf("%49s %d %d", input, &a, &b) != 3) {
        printf("Invalid input\n");
        return 0;
    }

    if (strcmp(input, "ADD") == 0) {
        choice = ADD;
    } else if (strcmp(input, "SUBTRACT") == 0) {
        choice = SUBTRACT;
    } else if (strcmp(input, "MULTIPLY") == 0) {
        choice = MULTIPLY;
    } else {
        printf("Invalid input\n");
        return 0;
    }

    switch (choice) {
        case ADD:
            printf("%d\n", a + b);
            break;
        case SUBTRACT:
            printf("%d\n", a - b);
            break;
        case MULTIPLY:
            printf("%d\n", a * b);
            break;
    }

    return 0;
}
