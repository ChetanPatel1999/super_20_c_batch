// . Write a  program to find the 'Prime' numbers within a given number of
// ranges (using nested loop).
#include <stdio.h>
void main()
{
    int i, j, c, s, e, prime = 0, sum = 0, squareSum = 0;
    printf("enter a starting range : ");
    scanf("%d", &s); // 1
    printf("enter a ending range : ");
    scanf("%d", &e);         // 10
    for (i = s; i <= e; i++) // 29
    {
        c = 0;
        for (j = 1; j <= i; j++) // 1
        {
            if (i % j == 0)
            {
                c++; // 2
            }
        }
        if (c == 2)
        {
            printf("%d ", i);
            prime++;
            sum = sum + i;
            squareSum = squareSum + i * i;
        }
    }
    printf("\ntotal prime number count = %d", prime);
    printf("\ntotal prime number sum in given range = %d", sum);
    printf("\ntotal prime numbers square sum in given range = %d", squareSum);
}