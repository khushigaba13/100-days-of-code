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

    if (n == 0) {
        printf("Invalid input\n");
        return 0;
    }

    /* Kadane's algorithm */
    long long current = arr[0];
    long long best = arr[0];

    for (int i = 1; i < n; i++) {
        if (current + arr[i] > arr[i]) {
            current = current + arr[i];
        } else {
            current = arr[i];
        }
        if (current > best) {
            best = current;
        }
    }

    printf("%lld\n", best);

    return 0;
}
