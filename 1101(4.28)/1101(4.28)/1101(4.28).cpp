#include <stdio.h>

int main(void) {
    int code;
    double pay = 0.0;

    while (1) {
        printf("\nEnter paycode (-1 to end) [1=Manager 2=Hourly 3=Commission 4=Pieceworker]: ");
        if (scanf_s("%d", &code) != 1) return 0;
        if (code == -1) break;

        switch (code) {
        case 1: {
            double weekly_salary;
            printf("Enter weekly salary: ");
            scanf_s("%lf", &weekly_salary);
            pay = weekly_salary;
            break;
        }
        case 2: {
            double hourly_rate, hours;
            printf("Enter hourly rate: ");
            scanf_s("%lf", &hourly_rate);
            printf("Enter hours worked: ");
            scanf_s("%lf", &hours);

            if (hours <= 40.0)
                pay = hourly_rate * hours;
            else
                pay = hourly_rate * 40.0 + (hours - 40.0) * hourly_rate * 1.5;
            break;
        }
        case 3: {
            double sales;
            printf("Enter gross weekly sales: ");
            scanf_s("%lf", &sales);
            pay = 250.0 + 0.057 * sales;
            break;
        }
        case 4: {
            double wage_per_item;
            int quantity;
            printf("Enter wage per item: ");
            scanf_s("%lf", &wage_per_item);
            printf("Enter number of items produced: ");
            scanf_s("%d", &quantity);
            pay = wage_per_item * quantity;
            break;
        }
        default:
            printf("Unknown paycode. Please enter 1, 2, 3, or 4.\n");
            continue;
        }

        printf("Employee's weekly pay is: $%.2f\n", pay);
    }

    return 0;
}

