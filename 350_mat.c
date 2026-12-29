// Write a program to find and display only even element of a matrix.
#include <stdio.h>
void main()
{
    int r, c;
    printf("enter no of row :");
    scanf("%d", &r); // 3
    printf("enter no of col :");
    scanf("%d", &c); // 5
    int mat[r][c];
    int i, j;
    printf("enter matrix elements : \n");
    for (i = 0; i < r; i++) // 1
    {
        for (j = 0; j < c; j++) // 3
        {
            scanf("%d", &mat[i][j]);
        }
    }

    printf("matrix element are :\n");
    for (i = 0; i < r; i++) // 1
    {
        for (j = 0; j < c; j++) // 3
        {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("matrix even element are :\n");
    for (i = 0; i < r; i++) // 1
    {
        for (j = 0; j < c; j++) // 3
        {
            if (mat[i][j] % 2 == 0)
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