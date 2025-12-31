#include <stdio.h>

int isPrime(int num) {
    int i;

    if (num <= 1)
        return 0;

    for (i = 2; i * i <= num; i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf_s("%d", &num);

    if (isPrime(num))
        printf("The number is PRIME.");
    else
        printf("The number is NOT PRIME.");

    return 0;
}
