// Q118: Write a program to take an input array of size n.
// The array should contain all the integers between 0 to n except
// for one. Print that missing number.

#include <stdio.h>

int main()
{
    int arr[100], n;
    int actualSum = 0, expectedSum;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        actualSum += arr[i];
    }

    expectedSum = n * (n + 1) / 2;

    printf("Missing number = %d", expectedSum - actualSum);

    return 0;
}