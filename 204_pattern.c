#include <stdio.h>
void main()
{
    int i, j, s;
    for (i = 1; i <= 9; i++) // 6 7 8 9
    {
        if (i <= 5)
        {
            for (s = 1; s < i; s++)
            {
                printf(" ");
            }
            for (j = i; j <= 5; j++)
            {
                printf("* ");
            }
        }
        else // 6 7
        {
            for (s = i; s < 9; s++)
            {
                printf(" ");
            }
            for (j = 5; j <= i; j++)
            {
                printf("* ");
            }
        }

        printf("\n");
    }
}