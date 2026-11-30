//35. Write a program that takes a number as input and counts how many even 
// digits it contains. 
#include <stdio.h>
void main()
{
    int num, rem , res = 0;
    printf("enter a num : ");
    scanf("%d", &num); // 7382
    while (num > 0)
    {
        rem = num % 10;
        if (rem % 2 == 0)
        {
            res = res + 1; // 4
        }
        num = num / 10; // 0
    }
    printf("count of even digit = %d", res);
}