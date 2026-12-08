#include <stdio.h>
void main()
{
    int i, j;
    // for (i = 1; i <= 4; i++) // 6
    // {
    //     for (j = 1; j <= i; j++)
    //     {
    //         printf("* ");
    //     }
    //     printf("\n");
    // }

    // for (i = 1; i <= 3; i++) // 6
    // {
    //     for (j = i; j <= 3; j++)
    //     {
    //         printf("* ");
    //     }
    //     printf("\n");
    // }

    for (i = 1; i <= 7; i++) // 6
    {
        if (i <= 4)
        {
            for (j = 1; j <= i; j++)
            {
                printf("* ");
            }
        }
        else // 5 6 7
        {
            for (j = i; j <= 7; j++)
            {
                printf("* ");
            }
        }
        printf("\n");
    }
}