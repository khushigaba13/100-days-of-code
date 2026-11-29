#include <stdio.h>
#include <string.h>

enum Month { JAN, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC };

int main() {
    const char *names[] = {"JAN", "FEB", "MAR", "APR", "MAY", "JUN",
                           "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"};
    char input[50];

    if (scanf("%49s", input) != 1) {
        printf("Invalid input\n");
        return 0;
    }

    enum Month m = -1;
    for (int i = JAN; i <= DEC; i++) {
        if (strcmp(input, names[i]) == 0) {
            m = (enum Month)i;
            break;
        }
    }

    switch (m) {
        case FEB:
            printf("28 or 29 days\n");
            break;
        case APR:
        case JUN:
        case SEP:
        case NOV:
            printf("30 days\n");
            break;
        case JAN:
        case MAR:
        case MAY:
        case JUL:
        case AUG:
        case OCT:
        case DEC:
            printf("31 days\n");
            break;
        default:
            printf("Invalid input\n");
    }

    return 0;
}
