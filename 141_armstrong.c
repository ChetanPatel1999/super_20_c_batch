// Write a program that takes a number as input and checks whether it is an
// Armstrong number or not.
#include <stdio.h>
void main()
{
    int num, rem, sum = 0, temp, c = 0, result, i;
    printf("enter a num : ");
    scanf("%d", &num); // 1634
    temp = num;        // 1634
    while (num != 0)
    {
        c++; // 4
        num = num / 10;
    }

    num = temp; // 1634

    while (num != 0) // 1
    {
        rem = num % 10; // 1
        result = 1;
        for (i = 1; i <= c; i++) // 5
        {
            result = result * rem; // 1296
        }
        sum = sum + result; // 1634
        num = num / 10;
    }
    num = temp; // 1634
    if (sum == num)
    {
        printf("num is armstrong"); 
    }
    else
    {
        printf("num is not armstrong");
    }
}