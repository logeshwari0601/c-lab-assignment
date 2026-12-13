#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[1000], out[1000];
    int count = 0, j = 0;

    if (!fgets(s, sizeof s, stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';

    for (int i = 0; s[i]; i++) {
        if (strchr("aeiou", tolower((unsigned char)s[i])))
            count++;
        else
            out[j++] = s[i];
    }
    out[j] = '\0';

    printf("Number of vowels: %d\n", count);
    printf("String without vowels: %s\n", out);
    return 0;
}
