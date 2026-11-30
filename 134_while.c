//  Write a program that takes a number and a single digit as input, and counts
// how many times the digit appears in the given number.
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
    printf("%d is appear %d times", digit, c);
}