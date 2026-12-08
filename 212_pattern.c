#include <stdio.h>
void main()
{
    int i, j, s;
    for (i = 1; i <= 6; i++) // 6
    {
        for (s = i; s < 6; s++)
        {
            printf(" ");
        }
        for (j = 1; j <= i; j++)
        {
            if (j == 1 || i == 4 || j == i)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
}