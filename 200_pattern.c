#include <stdio.h>
void main()
{
    int i, j, s;
    for (i = 5; i >= 1; i--) // 2
    {
        for (s = 1; s < i; s++)
        {
            printf("  ");
        }
        for (j = i; j <= 5; j++)
        {
            if (i % 2 == 0)
            {
                printf("1 ");
            }
            else
            {
                printf("0 ");
            }
        }
        printf("\n");
    }
}