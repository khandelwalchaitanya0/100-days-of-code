//Perform diagonal traversal of a matrix.

#include <stdio.h>

int main()
{
    int a[10][10], row, col;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &row, &col);

    printf("Enter matrix elements:\n");
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Diagonal traversal:\n");

    for (int k = 0; k < row + col - 1; k++)
    {
        for (int i = 0; i < row; i++)
        {
            int j = k - i;

            if (j >= 0 && j < col)
            {
                printf("%d ", a[i][j]);
            }
        }
    }

    return 0;
}