#include <stdio.h>
void main()
{
    int i, j, k, s;
    for (i = 1; i <= 5; i++) // 2
    {
        for (s = i; s < 5; s++) // 0 1  3 5 7 9
        {
            printf("  ");
        }
        for (j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        for (k = i - 1; k >= 1; k--) // 4
        {
            if (k != 70)
            {
                printf("%d ", k);
            }
        }
        printf("\n");
    }
}