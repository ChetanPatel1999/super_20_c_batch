// . Write a program to check whether a given matrix is an upper triangular matrix or not.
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

    int flag = 1;
    for (i = 0; i < r; i++) // 0
    {
        for (j = 0; j < c; j++) //
        {
            if (i < j && mat[i][j] == 0)
            {
                flag = 0;
                break;
            }
            if (i >= j && mat[i][j] != 0)
            {
                flag = 0;
                break;
            }
        }
        if (flag == 0)
        {
            break;
        }
    }
    if (flag) // 
    {
        printf("matrix is uper tringle matrix");
    }
    else
    {
        printf("matrix is not uper tringle matrix");
    }
}