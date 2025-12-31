#include <stdio.h>

int main() {
    int base, exp, i;
    long long result = 1;

    printf("Enter base: ");
    scanf_s("%d", &base);

    printf("Enter exponent: ");
    scanf_s("%d", &exp);

    for (i = 1; i <= exp; i++) {
        result *= base;
    }

    printf("Result = %lld", result);

    return 0;
}
