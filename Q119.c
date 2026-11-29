// Q119: Write a program to take an integer array as input.
// Only one element will be repeated. Print the repeated element.
// Try to find the result in one single iteration.

#include <stdio.h>

int main()
{
    int arr[100], n;
    int freq[1000] = {0};

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        if (freq[arr[i]] == 1)
        {
            printf("Repeated element = %d", arr[i]);
            return 0;
        }

        freq[arr[i]]++;
    }

    return 0;
}