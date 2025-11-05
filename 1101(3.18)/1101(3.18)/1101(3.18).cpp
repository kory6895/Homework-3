#include <stdio.h>

int main(void) {
    const double BASE = 200.0;
    const double RATE = 0.09;

    double sales;

    while (1) {
        printf("Enter sales in dollars (-1 to end): ");
        if (scanf_s("%lf", &sales) != 1) return 0;
        if (sales == -1) break;

        double salary = BASE + RATE * sales;
        printf("Salary is: $%.2f\n\n", salary);
    }
    return 0;
}
