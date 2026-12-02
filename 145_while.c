// . Write a program that takes a number and repeatedly finds the sum of its
// digits until only a single digit remains (using nested while).
#include <stdio.h>
void main()
{
    int num, rem, sum;
    printf("enter  a num : ");
    scanf("%d", &num); // 98796
    while (1)
    {
        sum = 0;
        while (num != 0) // 39
        {
            rem = num % 10;
            sum = sum + rem;
            num = num / 10;
        }
        if (sum >= 1 && sum <= 9)
        {

            break;
        }
        num = sum;
    }
    printf("sum = %d", sum);
}