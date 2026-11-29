// Q111: Write a program to take an integer array arr and an integer k
// as inputs. The task is to find the first negative integer in each
// subarray of size k moving from left to right. If no negative exists
// in a window, print "0" for that window. Print the results separated
// by spaces as output.

#include <stdio.h>

int main()
{
    int arr[100], n, k;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    for (int i = 0; i <= n - k; i++)
    {
        int negative = 0;

        for (int j = i; j < i + k; j++)
        {
            if (arr[j] < 0)
            {
                negative = arr[j];
                break;
            }
        }

        printf("%d ", negative);
    }

    return 0;
}