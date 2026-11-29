#include <stdio.h>
#include <string.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    char name[50];
    enum Gender gender;
};

int main() {
    char input[50];
    struct Person p;
    strcpy(p.name, "Person");

    /* read text like "Gender=MALE" */
    if (scanf("%49s", input) != 1) {
        printf("Invalid input\n");
        return 0;
    }

    /* take the part after '=' (or the whole text if there is no '=') */
    char *value = strchr(input, '=');
    if (value != NULL) {
        value++;
    } else {
        value = input;
    }

    if (strcmp(value, "MALE") == 0) {
        p.gender = MALE;
    } else if (strcmp(value, "FEMALE") == 0) {
        p.gender = FEMALE;
    } else if (strcmp(value, "OTHER") == 0) {
        p.gender = OTHER;
    } else {
        printf("Invalid input\n");
        return 0;
    }

    switch (p.gender) {
        case MALE:
            printf("Male\n");
            break;
        case FEMALE:
            printf("Female\n");
            break;
        case OTHER:
            printf("Other\n");
            break;
    }

    return 0;
}
