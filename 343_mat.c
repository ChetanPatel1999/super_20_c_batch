#include <stdio.h>
void main()
{
    // 3X3 matrix store and display
    int mat[3][3] = {{55, 80, 90}, {88, 89, 77}, {20, 25, 40}};
    printf("matrix element are :\n");
    int i, j;
    for (i = 0; i < 3; i++) // 1
    {
        for (j = 0; j < 3; j++) // 3
        {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}