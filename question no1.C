#include <stdio.h>

int main(void) {
    char op;
    int a, b;

    if (scanf(" %c %d %d", &op, &a, &b) != 3) {
        printf("Invalid input\n");
        return 1;
    }
    switch (op) {
    case '+': printf("%lld\n", (long long)a + b); break;
    case '-': printf("%lld\n", (long long)a - b); break;
    case '*': printf("%lld\n", (long long)a * b); break;
    case '/':
        if (b == 0) printf("Division by zero\n");
        else printf("%.2f\n", (double)a / b);
        break;
    case '%':
        if (b == 0) printf("Division by zero\n");
        else printf("%lld\n", (long long)a % b);
        break;
    default:
        printf("Invalid operator\n");
    }
    return 0;
}
