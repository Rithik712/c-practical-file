#include <stdio.h>

int main() {
    int rows, cols, i, j;
    int matrix[10][10];
    int sum = 0;

    printf("Enter number of rows: ");
    scanf_s("%d", &rows);

    printf("Enter number of columns: ");
    scanf_s("%d", &cols);

    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf_s("%d", &matrix[i][j]);
            sum += matrix[i][j];
        }
    }

    printf("Sum of all elements = %d", sum);

    return 0;
}
