#include <stdio.h>
void main()
{
    int i, j;
    for (i = 1; i <= 5; i++) //3
    {
        for (j = 1; j <= 5; j++) //2
        {
            printf("%d ", i * j); // 1 2 3 4 5 \n 2 4 6 8 10 \n 
        }
        printf("\n");
    }
}