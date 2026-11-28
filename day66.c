#include <stdio.h>
#include <ctype.h>

int main() {
    long long nums[10000];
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
                nums[n++] = sign * val;
            }
            if (c == ']' || c == EOF) {
                break;
            }
        }
    }

    /* skip to '=' after "target", then read the target */
    long long target = 0;
    int seenEquals = 0;
    while ((c = getchar()) != EOF) {
        if (c == '=') {
            seenEquals = 1;
            break;
        }
    }
    if (!seenEquals || scanf("%lld", &target) != 1) {
        printf("-1 -1\n");
        return 0;
    }

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] + nums[j] == target) {
                printf("%d %d\n", i, j);
                return 0;
            }
        }
    }

    printf("-1 -1\n");

    return 0;
}
