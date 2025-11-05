#include <stdio.h>

int main(void) {
    int length, breadth;   

    printf("Enter length (rows): ");
    if (scanf_s("%d", &length) != 1) return 0;

    printf("Enter breadth (columns): ");
    if (scanf_s("%d", &breadth) != 1) return 0;

    if (length <= 0 || breadth <= 0) return 0;

    for (int i = 0; i < length; ++i) {
        for (int j = 0; j < breadth; ++j) {
            if (i == 0 || i == length - 1 || j == 0 || j == breadth - 1)
                putchar('+');
            else
                putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}
