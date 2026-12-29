#include <stdio.h>
void main()
{
    //2X2 matrix store and display
    int mat[2][2] = {{55, 80}, {88, 89}};
    printf("matrix element are :\n");
    int i, j;
    for (i = 0; i < 2; i++) // 1
    {
        for (j = 0; j < 2; j++) // 3
        {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}