// wap to print 1 to n even  number using goto stmnt.
#include <stdio.h>
void main()
{
    int i = 1, n, sum = 0;
    printf("enter a num : ");
    scanf("%d", &n); //10
start:
    if (i % 2 == 0)
    {
        sum = sum + i; // 15
    }
    i++; // 6
    if (i <= n)
    {
        goto start;
    }

    printf("sum = %d", sum);
}