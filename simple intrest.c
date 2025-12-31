#include <stdio.h>

int main() {
    float principal, rate, time, simpleInterest;

    printf("Enter Principal amount: ");
    scanf_s("%f", &principal);

    printf("Enter Rate of Interest: ");
    scanf_s("%f", &rate);

    printf("Enter Time (in years): ");
    scanf_s("%f", &time);

    simpleInterest = (principal * rate * time) / 100;

    printf("Simple Interest = %.2f", simpleInterest);

    return 0;
}
