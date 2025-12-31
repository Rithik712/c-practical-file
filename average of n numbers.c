#include <stdio.h>

int main() {
    int n, i;
    float sum = 0, num, avg;

    printf("Enter how many numbers: ");
    scanf_s("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf_s("%f", &num);
        sum += num;
    }

    avg = sum / n;

    printf("Average = %.2f", avg);

    return 0;
}
