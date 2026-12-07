#include <stdio.h>
void main()
{
    int i, j;
    for (i = 1; i <= 5; i++) // 3
    {
        for (j = 1; j <= 5; j++) // 3
        {
            if (j % 2 == 0)
            {
                printf("0 "); // 1 1 1 1 1
            }
            else
            {
                printf("1 "); // 0 0 0 0 0
            }
        }
        printf("\n");
    }
}