#include <stdio.h>

int main(void) {
    double principal;
    double rate;
    int days;
    const int YEAR_DAYS = 365;

    while (1) {
        printf("Enter loan principal (-1 to end): ");
        if (scanf_s("%lf", &principal) != 1) return 0;
        if (principal == -1) break;

        printf("Enter interest rate: ");
        scanf_s("%lf", &rate);

        printf("Enter term of the loan in days: ");
        scanf_s("%d", &days);

        double interest = principal * rate * days / YEAR_DAYS;

        printf("The interest charge is $%.2f\n\n", interest);
    }
    return 0;
}
