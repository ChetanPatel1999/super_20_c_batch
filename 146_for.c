// Print the series: 1! + 2! + 3! + … + n!.
#include <stdio.h>
void main()
{
    int i;
    int n;
    printf("enter a num : ");
    scanf("%d", &n); // 10
    for (i = 1; i <= n; i++)//10
    {
        if (i == n)
        {
            printf("%d! ", i);
        }
        else
        {
            printf("%d! + ", i);
        }
    }
}