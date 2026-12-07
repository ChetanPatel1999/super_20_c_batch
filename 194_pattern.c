#include <stdio.h>
void main()
{
    int i, j;
    for (i = 65; i <= 69; i++) // 68
    {
        for (j = 65; j <= 69; j++) //70
        {
            if (i % 2 == 0)
            {
                printf("%c ", i); // B B B B B
            }
            else
            {
                printf("%c ", j); // A B C D E \n  A B C D E
            }
        }
        printf("\n");
    }
}