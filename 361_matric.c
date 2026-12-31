// Write a program to multiply two matrices and display the result.
#include <stdio.h>
void main()
{
    int r1, c1, r2, c2;
    printf("enter mat1 row : ");
    scanf("%d", &r1); // 2
    printf("enter mat1 col : ");
    scanf("%d", &c1); // 2
    printf("enter mat2 row : ");
    scanf("%d", &r2); // 2
    printf("enter mat2 col : ");
    scanf("%d", &c2); // 2
    int mat1[r1][c1], mat2[r2][c2], matmulti[r1][c2], i, j;
    printf("enter matrix1 element : \n");
    for (i = 0; i < r1; i++) // 2
    {
        for (j = 0; j < c1; j++)
        {
            scanf("%d", &mat1[i][j]);
        }
    }

    printf("enter matrix2 element : \n");
    for (i = 0; i < r2; i++) // 2
    {
        for (j = 0; j < c2; j++)
        {
            scanf("%d", &mat2[i][j]);
        }
    }

    printf("matrix1 elements : \n");
    for (i = 0; i < r1; i++) // 2
    {
        for (j = 0; j < c1; j++)
        {
            printf("%d ", mat1[i][j]);
        }
        printf("\n");
    }

    printf("matrix2 elements : \n");
    for (i = 0; i < r2; i++) // 2
    {
        for (j = 0; j < c2; j++)
        {
            printf("%d ", mat2[i][j]);
        }
        printf("\n");
    }

    // two matrix sum logics
    if (c1 == r2)
    {
        int k, sum;
        for (i = 0; i < r1; i++) // 1
        {
            for (j = 0; j < c2; j++) // 1
            {
                sum = 0;
                for (k = 0; k < r2; k++) // 0
                {
                    sum = sum + mat1[i][k] * mat2[k][j]; // 43
                }
                matmulti[i][j] = sum;
            }
        }

        printf("matrixmultiply elements : \n");
        for (i = 0; i < r1; i++) // 2
        {
            for (j = 0; j < c2; j++)
            {
                printf("%d ", matmulti[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("matrix multiplication is not possible ");
    }
}