#include <stdio.h>
#include <ctype.h>

int main() {
    long long arr[10000];
    int n = 0;
    int c;

    /* find the '[' that opens the values (skip the empty "[]" in arr[]) */
    int opened = 0;
    while (!opened && (c = getchar()) != EOF) {
        if (c == '[') {
            int d = getchar();
            if (d == ']') {
                continue;
            }
            ungetc(d, stdin);
            opened = 1;
        }
    }

    /* read numbers until the closing ']' */
    while (opened && (c = getchar()) != EOF && c != ']') {
        if (c == '-' || isdigit(c)) {
            int sign = 1;
            long long val = 0;
            if (c == '-') {
                sign = -1;
                c = getchar();
            }
            while (c != EOF && isdigit(c)) {
                val = val * 10 + (c - '0');
                c = getchar();
            }
            if (n < 10000) {
                arr[n++] = sign * val;
            }
            if (c == ']' || c == EOF) {
                break;
            }
        }
    }

    /* read the rest of the input; k follows the last '=' */
    int k = 0;
    int lastEquals = -1;
    char rest[1000];
    int len = 0;
    while ((c = getchar()) != EOF && len < 999) {
        rest[len++] = (char)c;
    }
    rest[len] = '\0';

    for (int i = 0; i < len; i++) {
        if (rest[i] == '=') {
            lastEquals = i;
        }
    }
    if (lastEquals < 0 || sscanf(rest + lastEquals + 1, "%d", &k) != 1) {
        printf("Invalid input\n");
        return 0;
    }

    if (k <= 0 || k > n) {
        printf("Invalid input\n");
        return 0;
    }

    /* queue of indices of negative numbers, in order */
    int q[10000];
    int head = 0, tail = 0;
    int first = 1;

    for (int i = 0; i < n; i++) {
        if (arr[i] < 0) {
            q[tail++] = i;
        }
        /* drop negatives that have left the window */
        while (head < tail && q[head] <= i - k) {
            head++;
        }
        if (i >= k - 1) {
            if (!first) {
                printf(" ");
            }
            if (head < tail) {
                printf("%lld", arr[q[head]]);
            } else {
                printf("0");
            }
            first = 0;
        }
    }
    printf("\n");

    return 0;
}
