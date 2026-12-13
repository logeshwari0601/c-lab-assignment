#include <stdio.h>

int main(void) {
    long long n;
    int sum = 0;

    if (scanf("%lld", &n) != 1) return 1;
    while (n != 0) {
        int d = (int)(n % 10);
        if (d < 0) d = -d;
        if (d % 2 == 1) sum += d * d;
        n /= 10;
    }
    printf("%d\n", sum);
    return 0;
}
