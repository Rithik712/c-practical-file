#include <stdio.h>

int main() {
    int n, i, arr[100], max, min;

    printf("Enter number of elements: ");
    scanf_s("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf_s("%d", &arr[i]);
    }

    max = min = arr[0];

    for (i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];
    }

    printf("Maximum = %d\n", max);
    printf("Minimum = %d", min);

    return 0;
}
