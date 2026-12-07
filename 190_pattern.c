#include <stdio.h>
void main()
{
    int i, j, a, b = 0;
    for (i = 1; i <= 5; i++) //
    {
        a = b;
        for (j = 1; j <= i; j++) //
        {
            printf("%d ", a);
            a = 1 - a;
        }
        b = 1 - b;
        printf("\n");
    }
}