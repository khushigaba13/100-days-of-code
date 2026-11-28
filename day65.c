#include <stdio.h>

int main() {
    char s[10000], t[10000];
    int n1 = 0, n2 = 0;
    int c;

    /* read s: skip to the opening quote, then read up to the closing quote */
    while ((c = getchar()) != EOF && c != '"');
    while ((c = getchar()) != EOF && c != '"' && n1 < 9999) {
        s[n1++] = (char)c;
    }
    s[n1] = '\0';

    /* read t: same again for the second pair of quotes */
    while ((c = getchar()) != EOF && c != '"');
    while ((c = getchar()) != EOF && c != '"' && n2 < 9999) {
        t[n2++] = (char)c;
    }
    t[n2] = '\0';

    if (n1 != n2) {
        printf("Not Anagram\n");
        return 0;
    }

    int count[26] = {0};

    for (int i = 0; i < n1; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            count[s[i] - 'a']++;
        }
        if (t[i] >= 'a' && t[i] <= 'z') {
            count[t[i] - 'a']--;
        }
    }

    int anagram = 1;
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            anagram = 0;
            break;
        }
    }

    if (anagram) {
        printf("Anagram\n");
    } else {
        printf("Not Anagram\n");
    }

    return 0;
}
