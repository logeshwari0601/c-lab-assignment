#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Transaction {
    char type[4];
    double amount;
};

/* Input: opening balance, N, then N lines of "type amount" */
int main(void) {
    double balance, deposits = 0, withdrawals = 0;
    int n;

    if (scanf("%lf %d", &balance, &n) != 2 || n < 0) return 1;

    struct Transaction *t = malloc((n ? n : 1) * sizeof *t);
    if (!t) return 1;

    for (int i = 0; i < n; i++) {
        if (scanf("%3s %lf", t[i].type, &t[i].amount) != 2) {
            free(t);
            return 1;
        }
    }

    for (int i = 0; i < n; i++) {
        int accepted = 1;

        if (strcmp(t[i].type, "D") == 0) {
            balance += t[i].amount;
            deposits += t[i].amount;
        } else if (t[i].amount <= balance + 1e-9) { /* rounding tolerance */
            balance -= t[i].amount;
            withdrawals += t[i].amount;
            if (balance < 0) balance = 0;
        } else {
            accepted = 0;
        }

        printf("%s %.2f ", t[i].type, t[i].amount);
        if (accepted) printf("%.2f\n", balance);
        else printf("Declined\n");
    }

    printf("Closing Balance: %.2f\n", balance);
    printf("Total Deposits: %.2f\n", deposits);
    printf("Total Withdrawals: %.2f\n", withdrawals);
    free(t);
    return 0;
}
