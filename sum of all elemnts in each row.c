#include <stdio.h>

int main() {
    int rows, cols, i, j;
    int matrix[10][10];

    printf("Enter number of rows: ");
    scanf_s("%d", &rows);

    printf("Enter number of columns: ");
    scanf_s("%d", &cols);

    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf_s("%d", &matrix[i][j]);
        }
    }

    for (i = 0; i < rows; i++) {
        int sum = 0;
        for (j = 0; j < cols; j++) {
            sum += matrix[i][j];
        }
        printf("Sum of row %d = %d\n", i + 1, sum);
    }

    return 0;
}
