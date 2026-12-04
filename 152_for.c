// (1+2)/(2+3)+(3+4)/(4+5) +. . . . . . . . .  upto 10 terms
#include <stdio.h>
void main()
{
    int i, a = 1, b = 2, c = 2, d = 3, n;
    n = 5;
    double sum = 0;
    for (i = 1; i <= n; i++)
    {
        if (i == n)
        {
            printf("(%d+%d) / (%d+%d) = ", a, b, c, d);
        }
        else
        {
            printf("(%d+%d) / (%d+%d) + ", a, b, c, d);
        }
        sum = sum + ((float)(a + b) / (b + c));
        a = a + 2; // 4
        b = b + 2; // 5
        c = c + 2; // 5
        d = d + 2; // 5
    }
    printf("%lf", sum);
}