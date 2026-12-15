#include <stdio.h>
void isPrime()
{
    int n, i, c = 0;
    printf("enter a num : ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            c++;
        }
    }
    if (c == 2)
    {
        printf("num is prime");
    }
    else
    {
        printf("num is not prime\n");
    }
}
void main()
{
    isPrime();
    isPrime();
}