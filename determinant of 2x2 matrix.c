#include <stdio.h>

int main() {
    int a, b, c, d;
    int determinant;

    printf("Enter elements of 2x2 matrix:\n");
    printf("Enter a b c d (row-wise): ");
    scanf_s("%d %d %d %d", &a, &b, &c, &d);

    determinant = (a * d) - (b * c);

    printf("Determinant = %d", determinant);

    return 0;
}
