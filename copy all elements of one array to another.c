#include <stdio.h>

int main() {
    int arr1[100], arr2[100];
    int n, i;

    printf("Enter number of elements: ");
    scanf_s("%d", &n);

    printf("Enter elements of first array:\n");
    for (i = 0; i < n; i++) {
        scanf_s("%d", &arr1[i]);
    }

    // Copying elements
    for (i = 0; i < n; i++) {
        arr2[i] = arr1[i];
    }

    printf("Elements of second array are:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr2[i]);
    }

    return 0;
}
