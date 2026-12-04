//  Write a  program to find the 'Perfect' numbers within a given number of
// ranges (using nested loop).
#include <stdio.h>
void main()
{
    int i, j, sum, s, e;
    printf("enter a starting range : ");
    scanf("%d", &s); // 25
    printf("enter a ending range : ");
    scanf("%d", &e);         // 30
    for (i = s; i <= e; i++) // 28
    {
        sum = 0;
        for (j = 1; j <= i; j++) // 1
        {
            if (i % j == 0)
            {
                sum = sum + j;//56
            }
        }
        if (sum == i * 2)
        {
            printf("%d ", i);
        }
    }
}