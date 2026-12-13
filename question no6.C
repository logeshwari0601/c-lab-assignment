#include <stdio.h>
#include <stdlib.h>

typedef struct {
    double re, im;
} Complex;

void show(const char *label, double re, double im) {
    printf("%s: %.2f %c %.2fi\n", label, re,
           im < 0 ? '-' : '+', im < 0 ? -im : im);
}

int main(void) {
    Complex *a = malloc(sizeof *a);
    Complex *b = malloc(sizeof *b);

    if (!a || !b ||
        scanf("%lf %lf %lf %lf", &a->re, &a->im, &b->re, &b->im) != 4) {
        free(a);
        free(b);
        return 1;
    }

    show("Sum", a->re + b->re, a->im + b->im);
    show("Difference", a->re - b->re, a->im - b->im);
    show("Product", a->re * b->re - a->im * b->im,
                    a->re * b->im + a->im * b->re);

    double den = b->re * b->re + b->im * b->im;
    if (den == 0)
        printf("Quotient: undefined (division by zero)\n");
    else
        show("Quotient", (a->re * b->re + a->im * b->im) / den,
                         (a->im * b->re - a->re * b->im) / den);

    free(a);
    free(b);
    return 0;
}
