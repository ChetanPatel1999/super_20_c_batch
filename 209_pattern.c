#include <stdio.h>
void main()
{
    int i, j, s;
    for (i = 5; i >= 1; i--) // 2
    {
        for (j = 1; j <= 5; j++) // 3
        {
            if (i > j)
            {
                printf("  ");
            }
            else
            {
                printf("%d ", j);
            }
        }
        printf("\n");
    }
}