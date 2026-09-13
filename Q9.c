//Write a program to calculate simple and compound interest for given principal, rate, and time.


#include <stdio.h>

int main() {
    float p, r, si, ci, amount;
    int t;

    printf("Enter principal, rate and time: ");
    scanf("%f %f %d", &p, &r, &t);

    si = (p * r * t) / 100;

        amount = p * (1 + r / 100) * (1 + r / 100);
    ci = amount - p;

    printf("Simple Interest = %.2f\n", si);
    printf("Compound Interest = %.2f\n", ci);

    return 0;
}