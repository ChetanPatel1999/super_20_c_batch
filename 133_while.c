// 40. Write a program that takes a number as input and checks whether it is a
// palindrome or not. (A number is a palindrome if it reads the same forward
// and backward.)
#include <stdio.h>
void main()
{
    int num, rem, reverse = 0, temp;
    printf("enter a num : ");
    scanf("%d", &num); // 242
    temp = num;
    while (num > 0)
    {
        rem = num % 10;
        reverse = reverse * 10 + rem;
        num = num / 10;
    }

    if (reverse == temp)
    {
        printf("num is plindorem");
    }
    else
    {
        printf("num is not plindrom");
    }
}