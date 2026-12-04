//  Write a program to display the n terms of a harmonic series and their sum.
// 1 + 1/2 + 1/3 + 1/4 + 1/5 ... 1/n terms.
#include <stdio.h>
void main()
{
    int n = 8, i;
    float sum = 0;
    for (i = 1; i <= n; i++)
    {
        if (i == n)
        {
            printf("1 / %d  = ", i);
        }
        else
        {
            printf("1 / %d  + ", i);
        }
        sum = sum + (1 / (float)i);
    }
    printf("%f", sum);
}