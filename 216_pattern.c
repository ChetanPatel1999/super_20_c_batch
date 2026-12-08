#include <stdio.h>
void main()
{
    int i, j, k, s;
    for (i = 70; i >= 65; i--) // 68
    {
        for (j = 65; j <= i; j++)
        {
            printf("%c ", j);
        }

        for (s = 70; s > ((i * 2) - 69); s--) // 0 1  3 5 7 9
        {
            printf("  ");
        }

        for (k = i; k >= 65; k--)
        {
            if (k != 70)
            {
                printf("%c ", k);
            }
        }
        printf("\n");
    }
}