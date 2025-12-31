#include <stdio.h>

int main() {
    int n, i;
    float sum = 0, avg;
    int arr[100];

    printf("Enter number of elements: ");
    scanf_s("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf_s("%d", &arr[i]);
        sum += arr[i];
    }

    avg = sum / n;

    printf("Average = %.2f", avg);

    return 0;
}
