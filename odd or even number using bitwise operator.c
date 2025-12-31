#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf_s("%d", &num);

    if (num & 1)
        printf("The number is ODD.");
    else
        printf("The number is EVEN.");

    return 0;
}
