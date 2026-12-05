#include <stdio.h>
void main()
{
    int i, j;
    for (i = 1; i <= 5; i++) //4
    {
        for (j = 1; j <= i; j++)  //3
        {
            printf("%d ", i); //1 \n  2 2 \n 3 3 3 
        }
        printf("\n");
    }
}