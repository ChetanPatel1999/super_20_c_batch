#include <stdio.h>
void main()
{
    int i, j;
    for (i = 4; i >= 1; i--) //3
    {
        for (j = 1; j <= (i * 2 - 1); j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
}