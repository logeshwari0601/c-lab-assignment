#include <stdio.h>

/* Input: the count, followed by that many integers */
int main(void) {
    int n, x;
    FILE *f = fopen("sequence.txt", "w");

    if (!f) { perror("sequence.txt"); return 1; }
    if (scanf("%d", &n) != 1 || n <= 0) { fclose(f); return 1; }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &x) != 1) { fclose(f); return 1; }
        fprintf(f, "%d\n", x);
    }
    fclose(f);

    f = fopen("sequence.txt", "r");
    if (!f) { perror("sequence.txt"); return 1; }
    long long product = 1; /* very large products will overflow */
    while (fscanf(f, "%d", &x) == 1)
        product *= x;
    fclose(f);

    printf("%lld\n", product);
    return 0;
}
