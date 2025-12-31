#include <stdio.h>
#include <math.h>

int main() {
    float principal, rate, time, amount, compoundInterest;

    printf("Enter Principal amount: ");
    scanf_s("%f", &principal);

    printf("Enter Rate of Interest: ");
    scanf_s("%f", &rate);

    printf("Enter Time (in years): ");
    scanf_s("%f", &time);

    amount = principal * pow((1 + rate / 100), time);
    compoundInterest = amount - principal;

    printf("Compound Interest = %.2f", compoundInterest);

    return 0;
}
