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

    printf("matrix element address are :\n");
    for (i = 0; i < r; i++) // 1
    {
        for (j = 0; j < c; j++) // 3
        {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}