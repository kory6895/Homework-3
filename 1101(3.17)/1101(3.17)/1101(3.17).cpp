#include <stdio.h>

int main(void) {
    int account;
    double beginning_balance, total_charges, total_credits, credit_limit;
    double new_balance;

    while (1) {
        printf("Enter account number (-1 to end): ");
        if (scanf_s("%d", &account) != 1) return 0;
        if (account == -1) break;

        printf("Enter beginning balance: ");
        scanf_s("%lf", &beginning_balance);

        printf("Enter total charges: ");
        scanf_s("%lf", &total_charges);

        printf("Enter total credits: ");
        scanf_s("%lf", &total_credits);

        printf("Enter credit limit: ");
        scanf_s("%lf", &credit_limit);

        new_balance = beginning_balance + total_charges - total_credits;

        printf("\nAccount: %d\n", account);
        printf("Credit limit: $%.2f\n", credit_limit);
        printf("Balance: $%.2f\n", new_balance);

        if (new_balance > credit_limit) {
            printf("Credit Limit Exceeded.\n");
        }
        printf("\n");
    }

    return 0;
}
