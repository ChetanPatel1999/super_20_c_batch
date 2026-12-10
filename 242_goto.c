// wap to print 1 to n even  number using goto stmnt.
#include <stdio.h>
void main()
{
    int i = 1, n, c = 0;
    printf("enter a num : ");
    scanf("%d", &n); // 10
start:
    if (n % i == 0)
    {
        printf("%d ", i);
        c++;
    }
    i++; // 6
    if (i <= n)
    {
        goto start;
    }

    if (c == 2)
    {
        printf("\nnum is prime ");
    }
    else
    {
        printf("\nnum is not prime");
    }
}