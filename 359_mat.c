//  Write a program to add two matrices and display the result.
#include <stdio.h>
void main()
{
    int r, c;
    printf("enter row : ");
    scanf("%d", &r); // 2
    printf("enter col : ");
    scanf("%d", &c); // 2
    int mat1[r][c], mat2[r][c], matsum[r][c], i, j;
    printf("enter matrix1 element : \n");
    for (i = 0; i < r; i++) // 2
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &mat1[i][j]);
        }
    }

    printf("enter matrix2 element : \n");
    for (i = 0; i < r; i++) // 2
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &mat2[i][j]);
        }
    }

    printf("matrix1 elements : \n");
    for (i = 0; i < r; i++) // 2
    {
        for (j = 0; j < c; j++)
        {
            printf("%d ", mat1[i][j]);
        }
        printf("\n");
    }

    printf("matrix2 elements : \n");
    for (i = 0; i < r; i++) // 2
    {
        for (j = 0; j < c; j++)
        {
            printf("%d ", mat2[i][j]);
        }
        printf("\n");
    }

    // two matrix sum logics
    for (i = 0; i < r; i++) // 0
    {
        for (j = 0; j < c; j++) // 1
        {
            matsum[i][j] = mat1[i][j] + mat2[i][j];
        }
    }

    printf("matrixsum elements : \n");
    for (i = 0; i < r; i++) // 2
    {
        for (j = 0; j < c; j++)
        {
            printf("%d ", matsum[i][j]);
        }
        printf("\n");
    }
}