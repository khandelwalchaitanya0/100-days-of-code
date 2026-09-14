//Write a program to reverse a given number.


#include <stdio.h>

int main() {
    int num, originalNum, reversedNum = 0, remainder;

    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        printf("Invalid input. Please enter a valid integer.\n");
        return 1;
    }

    originalNum = num;

        while (num != 0) {
        remainder = num % 10;  
        reversedNum = reversedNum * 10 + remainder;
        num /= 10; 
    }

    printf("Original number: %d\n", originalNum);
    printf("Reversed number: %d\n", reversedNum);

    return 0;
}
