// Q108: Write a Program to take an integer array nums.
// Print an array answer such that answer[i] is equal to the product of
// all the elements of nums except nums[i]. The product of any prefix or
// suffix of nums is guaranteed to fit in a 32-bit integer.
// Follow-up(optional): Can you write a code that runs in O(n) time
// and without using the division operation.

#include <stdio.h>

int main()
{
    int nums[100], answer[100], n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    for (int i = 0; i < n; i++)
    {
        answer[i] = 1;

        for (int j = 0; j < n; j++)
        {
            if (i != j)
                answer[i] *= nums[j];
        }
    }

    printf("Answer: ");
    for (int i = 0; i < n; i++)
        printf("%d ", answer[i]);

    return 0;
}