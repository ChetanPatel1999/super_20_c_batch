// . Write a program  to display the sum of the series [ 1+x+x^2/2!+x^3/3!+....].
// . Write a program  to display the sum of the series [ x^0/0! + x^1/1! +x^2/2!+x^3/3!+....].
#include <stdio.h>
void main()
{
    int n = 5, i, x = 5, pow, fact = 1;
    pow = x;
    float sum = 1;
    printf("%d + ", 1);
    for (i = 1; i < n; i++)
    {
        if (i == n-1)
        {
            printf("(x^%d/%d!) = ", i, i);
        }
        else
        {
            printf("(x^%d/%d!) + ", i, i);
        }
        sum = sum + (pow / (float)fact);
        pow = pow * x;
        fact = fact * (i + 1);
    }
    printf("%f", sum);
}