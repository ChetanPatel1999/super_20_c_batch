// wap to print 1 to n even  number using goto stmnt.
#include <stdio.h>
void main()
{
    int i = 1, n;
    printf("enter a num : ");
    scanf("%d", &n); // 10
start:
    printf("%d\n", n * i);
    i++; // 6
    if (i <= 10)
    {
        goto start;
    }
}