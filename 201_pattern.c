#include <stdio.h>
void main()
{
    int i, j, s;
    for (i = 1; i <= 4; i++) // 4
    {
        for (s = 1; s < i; s++)
        {
            printf("  ");
        }
        for (j = 1; j <= (9 - (i * 2)); j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
}