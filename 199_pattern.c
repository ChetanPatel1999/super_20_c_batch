#include <stdio.h>
void main()
{
    int i, j, s;
    for (i = 5; i >= 1; i--) // 2
    {
        for (s = 5; s > i; s--)
        {
            printf("  ");
        }
        for (j = i; j >= 1; j--)
        {
            printf("%d ", i);
        }
        printf("\n");
    }
}