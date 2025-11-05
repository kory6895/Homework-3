#include <stdio.h>

int main(void) {
    double hours;
    double rate;
    const double BASE_HOURS = 40.0;
    const double OT_MULTIPLIER = 1.5;

    while (1) {
        printf("Enter # of hours worked (-1 to end): ");
        if (scanf_s("%lf", &hours) != 1) return 0;
        if (hours == -1) break;

        printf("Enter hourly rate of the worker ($00.00): ");
        scanf_s("%lf", &rate);

        double salary;
        if (hours <= BASE_HOURS) {
            salary = hours * rate;
        }
        else {
            salary = BASE_HOURS * rate +                     
                (hours - BASE_HOURS) * rate * OT_MULTIPLIER;
        }

        printf("Salary is $%.2f\n\n", salary);
    }
    return 0;
}
