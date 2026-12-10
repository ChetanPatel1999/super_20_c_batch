// wap to print 1 to n even  number using goto stmnt.
#include <stdio.h>
void main()
{
    int i = 1, n;
    printf("enter a num : ");
    scanf("%d", &n);
start:
    if (i % 2 == 0)
    {
        printf("%d  ", i); // 2 4
    }
    i++; // 6
    if (i <= n)
    {
        goto start;
    }
}