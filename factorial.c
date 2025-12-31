#include <stdio.h>

int main() {
    int n, i;
    long long fact = 1;

    printf("Enter a number: ");
    scanf_s("%d", &n);

    if (n < 0) {
        printf("Factorial of a negative number does not exist.");
    } else {
        for (i = 1; i <= n; i++) {
            fact *= i;
        }
        printf("Factorial of %d is %lld", n, fact);
    }

    return 0;
}
