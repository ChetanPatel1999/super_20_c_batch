// . Write a program to find and display only secondary (opposite) diagonal element of a matrix.
#include <stdio.h>
void main()
{
    int r, c;
    printf("enter row : ");
    scanf("%d", &r); // 3
    printf("enter col : ");
    scanf("%d", &c); // 3
    int mat[r][c], i, j;
    printf("enter matrix elements :\n");
    for (i = 0; i < r; i++) // 2
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &mat[i][j]);
        }
    }

    printf("matrix elements :\n");
    for (i = 0; i < r; i++) // 2
    {
        for (j = 0; j < c; j++)
        {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    if (r == c)
    {
        printf("Opposite digonal elements are : \n");
        for (i = 0; i < r; i++) // 2
        {
            printf("%d ", mat[i][(r-1)-i]);  // 02  11 20

        }

        // for (i = 0; i < r; i++) // 2
        // {
        //     for (j = 0; j < c; j++) // 0
        //     {
        //         if (i + j == r - 1)
        //         {
        //             printf("%d ", mat[i][j]);
        
        //         }
        //         else
        //         {
        //             printf("0 ");
        //         }
        //     }
        //     printf("\n");
        // }
    }
    else
    {
        printf("your matrix is not square matrix");
    }
}