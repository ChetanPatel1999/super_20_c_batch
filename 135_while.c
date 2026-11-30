// Write a program that takes a number and a single digit as input, and checks
// whether the digit exists in the given number or not.
#include <stdio.h>
void main()
{
    int num, rem, c = 0, digit;
    printf("enter a num : ");
    scanf("%d", &num); // 6452542
    printf("enter a digit : ");
    scanf("%d", &digit); // 8
    while (num > 0)
    {
        rem = num % 10;
        if (rem == digit)
        {
            c++;
        }
        num = num / 10; // 0
    }
    if (c == 0)
    {
        printf("digit is not exist");
    }
    else
    {
        printf("digit is exist");
    }
}