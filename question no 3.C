#include <stdio.h>
#include <stdlib.h>

long long gcd(long long a, long long b) {
    return b == 0 ? a : gcd(b, a % b);
}

long long lcm(long long a, long long b) {
    if (a == 0 || b == 0) return 0;
    return llabs(a / gcd(a, b) * b);
}

int main(void) {
    long long a, b, c;

    if (scanf("%lld %lld %lld", &a, &b, &c) != 3) return 1;
    printf("%lld\n", lcm(lcm(a, b), c));
    return 0;
}
