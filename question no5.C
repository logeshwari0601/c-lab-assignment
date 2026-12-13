#include <stdio.h>

void findAges(const double *sum, double *alex, double *bob) {
    *bob = (*sum - 5) / 2;
    *alex = *bob + 5;
}

int main(void) {
    double sum, alex, bob;

    if (scanf("%lf", &sum) != 1) return 1;
    if (sum < 5) {
        printf("Invalid sum\n");
        return 1;
    }
    findAges(&sum, &alex, &bob);
    printf("Alex's age: %g\nBob's age: %g\n", alex, bob);
    return 0;
}
