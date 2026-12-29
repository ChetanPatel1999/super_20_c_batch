#include <stdio.h>
void main()
{
    // 3X2 matrix store and display
    int mat[3][2] = {{55, 80}, {88, 89}, {28, 25}};
    printf("matrix element are :\n");
    int i, j;
    i = 0;
    while (i < 3) // 1
    {
        j = 0;
        while (j < 2) // 3
        {
            printf("%d ", mat[i][j]);
            j++;
        }
        i++;
        printf("\n");
    }
}