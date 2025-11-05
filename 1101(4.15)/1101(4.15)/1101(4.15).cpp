#include <stdio.h>
#include <math.h>

int main(void) {
    const double principal = 5000.0;
    const int years = 15;
    const int nRates = 5;
    double rates[nRates];

    for (int i = 0; i < nRates; ++i)
        rates[i] = 0.10 + 0.005 * i;

    printf("Compound interest on $%.2f for %d years\n", principal, years);
    printf("Year  ");
    for (int i = 0; i < nRates; ++i)
        printf("%6.1f%%      ", rates[i] * 100.0);
    printf("\n");

    for (int y = 1; y <= years; ++y) {
        printf("%4d  ", y);
        for (int i = 0; i < nRates; ++i) {
            double amount = principal * pow(1.0 + rates[i], y);
            printf("$%10.2f  ", amount);
        }
        printf("\n");
    }
    return 0;
}
