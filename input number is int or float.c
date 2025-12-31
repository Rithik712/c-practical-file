#include <stdio.h>

int main() {
    float num;

    printf("Enter a number: ");
    scanf_s("%f", &num);

    if (num == (int)num)
        printf("The number is an INTEGER.");
    else
        printf("The number is a FLOAT.");

    return 0;
}
