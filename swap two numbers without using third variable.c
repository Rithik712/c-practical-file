#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two numbers:\n");
    scanf_s("%d %d", &a, &b);

    // Swapping without third variable
    a = a + b;
    b = a - b;
    a = a - b;

    printf("After swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}
