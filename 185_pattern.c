#include <stdio.h>
void main()
{
    int i, j;
    for (i = 1; i <= 5; i++) //2
    {
        for (j = i; j <= 5; j++) //2
        {
            if (j % 2 == 0)
            {
                printf("0 ");
            }
            else
            {
                printf("1 "); // 1 0 1 0 1
            }
        }
        printf("\n");
    }
}