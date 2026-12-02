//  Write a program that takes a number as input and checks whether it is a
// Strong number or not.
#include <stdio.h>
void main()
{
    int num, sum = 0, fact, rem, i, temp;
    printf("enter a num : ");
    scanf("%d", &num);
    temp = num;
    while (num != 0)
    {
        rem = num % 10;
        fact = 1;
        for (i = 1; i <= rem; i++)
        {
            fact = fact * i;
        }
        sum = sum + fact;
        num = num / 10;
    }
    num = temp;
    if (sum == num)
    {
        printf("num is strong");
    }
    else
    {
        printf("num is not strong");
    }
}