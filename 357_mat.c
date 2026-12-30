// . Write a program to find and display only upper triangular element of a matrix.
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
    for (i = 0; i < r; i++) // 0
    {
        for (j = 0; j < c; j++) //
        {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("uper tringle matrix elements :\n");
    for (i = 0; i < r; i++) // 0
    {
        for (j = 0; j < c; j++) //
        {
            if (i < j)
            {
                printf("%d ", mat[i][j]);
            }
            else
            {
                printf("0 ");
            }
        }
        printf("\n");
    }
}