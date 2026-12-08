#include <stdio.h>
void main()
{
    int i, j, s, a;
    for (i = 1; i <= 5; i++) // 4
    {
        for (s = 1; s < i; s++)
        {
            printf("  ");
        }
        a = 1;
        for (j = 1; j <= (6 - i); j++)
        {
            printf("%d ", a);
            a += 2;
        }
        printf("\n");
    }
}