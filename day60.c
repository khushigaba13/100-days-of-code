#include <stdio.h>
#include <ctype.h>

int main() {
    long long arr[10000];
    int n = 0;
    int c;

    /* skip up to the opening '[' */
    while ((c = getchar()) != EOF && c != '[');

    /* read numbers until the closing ']' */
    while (c != EOF && (c = getchar()) != EOF && c != ']') {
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

    /* deque of indices; values at these indices are in decreasing order */
    int dq[10000];
    int head = 0, tail = 0;
    int first = 1;

    for (int i = 0; i < n; i++) {
        /* remove the index that has left the window */
        if (head < tail && dq[head] <= i - k) {
            head++;
        }
        /* remove smaller elements; they can never be a maximum again */
        while (head < tail && arr[dq[tail - 1]] <= arr[i]) {
            tail--;
        }
        dq[tail++] = i;

        /* once the first window is complete, the front holds the maximum */
        if (i >= k - 1) {
            if (!first) {
                printf(" ");
            }
            printf("%lld", arr[dq[head]]);
            first = 0;
        }
    }
    printf("\n");

    return 0;
}
