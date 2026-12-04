// Wap to Print the series: 1! + 2! + 3! + … + n!  and its sum.
#include <stdio.h>
void main()
{
    int i;
    int n, sum = 0, j, fact = 1;
    printf("enter a num : ");
    scanf("%d", &n);         // 6
    for (i = 1; i <= n; i++) // 2
    {
        if (i == n)
        {
            printf("%d! = ", i);
        }
        else
        {
            printf("%d! + ", i);
        }
        fact = 1;
        for (j = 1; j <= i; j++) // 4
        {
            fact = fact * j;
        }

        // fact = fact * i;

        sum = sum + fact; // 153  1  2   6  24
    }
    printf("%d", sum);
}