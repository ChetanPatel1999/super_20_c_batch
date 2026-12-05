#include <stdio.h>
void main()
{
    int i, j;
    for (i = 1; i <= 5; i++) // 2
    {
        for (j = 5; j >= 1; j--) //0
        {
            printf("%d ", j); //54321 \n 54321
        }
        printf("\n");
    }
}