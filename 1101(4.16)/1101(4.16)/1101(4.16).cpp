#include <stdio.h>

int main(void) {
    const int N = 10;

    puts("(A)");
    for (int i = 1; i <= N; ++i) {
        for (int s = 0; s < i; ++s) printf("*");
        printf("\n");
    }
    printf("\n");

    puts("(B)");
    for (int i = N; i >= 1; --i) {
        for (int s = 0; s < i; ++s) printf("*");
        printf("\n");
    }
    printf("\n");

    puts("(C)");
    for (int i = 0; i < N; ++i) {
        for (int sp = 0; sp < i; ++sp) printf(" ");
        for (int s = 0; s < N - i; ++s) printf("*");
        printf("\n");
    }
    printf("\n");

    puts("(D)");
    for (int i = 1; i <= N; ++i) {
        for (int sp = 0; sp < N - i; ++sp) printf(" ");
        for (int s = 0; s < i; ++s) printf("*");
        printf("\n");
    }

    return 0;
}
