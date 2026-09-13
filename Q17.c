//Write a program to find the roots of a quadratic equation and categorize them.


#include <stdio.h>

int main() {
    float a, b, c, d;

    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    d = b * b - 4 * a * c;

    if (d > 0)
        printf("Roots are real and distinct");

    else if (d == 0)
        printf("Roots are real and equal");

    else
        printf("Roots are imaginary");

    return 0;
}