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

    /* sliding window */
    long long windowSum = 0;
    for (int i = 0; i < k; i++) {
        windowSum += arr[i];
    }
    long long maxSum = windowSum;

    for (int i = k; i < n; i++) {
        windowSum += arr[i] - arr[i - k];
        if (windowSum > maxSum) {
            maxSum = windowSum;
        }
    }

    printf("%lld\n", maxSum);

    return 0;
}
