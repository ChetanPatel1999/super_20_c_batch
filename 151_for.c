// (1+2)*(3+4)*(5+6)*. . . . . . . . .  upto 10 terms.
#include <stdio.h>
void main()
{
    long long int i, a = 1, b = 2, n, sum = 1;
    n = 10;
    for (i = 1; i <= n; i++)
    {
        if (i == n)
        {
            printf("(%d+%d) = ", a, b);
        }
        else
        {
            printf("(%d+%d) * ", a, b);
        }
        sum = sum * (a + b); // 21
        a = a + 2;           // 2
        b = b + 2;           // 3
    }
    printf("%lld", sum);
}