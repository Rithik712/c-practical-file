#include <stdio.h>

int main() {
    int n, i;
    int num, largest;

    printf("Enter how many numbers: ");
    scanf_s("%d", &n);

    printf("Enter number 1: ");
    scanf_s("%d", &largest);

    for (i = 2; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf_s("%d", &num);

        if (num > largest) {
            largest = num;
        }
    }

    printf("Largest number = %d", largest);

    return 0;
}
