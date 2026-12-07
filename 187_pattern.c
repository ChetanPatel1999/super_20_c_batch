#include <stdio.h>
void main()
{
    int i, j, a = 0;
    for (i = 1; i <= 5; i++) // 3
    {
        for (j = 1; j <= 5; j++) // 1
        {
            printf("%d ", a); // 0 0 0 0 0 \n 1 1 1 1 1 \n 0 0 0 0
        }
        a = 1 - a; //0
        printf("\n");
    }
}