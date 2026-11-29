// Q109: Write a program to take an integer array arr and an integer k
// as inputs. Print the maximum sum of all the subarrays of size k.

#include <stdio.h>

int main()
{
    int arr[100], n, k;
    int maxSum, sum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    maxSum = 0;
    for (int i = 0; i < k; i++)
        maxSum += arr[i];

    sum = maxSum;

    for (int i = k; i < n; i++)
    {
        sum = sum + arr[i] - arr[i - k];

        if (sum > maxSum)
            maxSum = sum;
    }

    printf("Maximum sum = %d", maxSum);

    return 0;
}