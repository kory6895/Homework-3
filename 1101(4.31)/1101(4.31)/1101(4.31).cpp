#include <stdio.h>

int main(void) {
    int n;

    printf("Enter an odd height: ");
    if (scanf_s("%d", &n) != 1 || n <= 0 || n % 2 == 0) {
        puts("Please enter a positive odd number.");
        return 0;
    }

    int mid = n / 2;

    for (int i = 0; i < n; ++i) {
        int k = (i <= mid) ? i : (n - 1 - i);
        int stars = 2 * k + 1;
        int spaces = mid - k;

        for (int s = 0; s < spaces; ++s) putchar(' ');
        for (int s = 0; s < stars; ++s) putchar('*');
        putchar('\n');
    }
    return 0;
}
