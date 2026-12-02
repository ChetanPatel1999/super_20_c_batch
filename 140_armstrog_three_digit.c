// Wap to check given number is Armstrong or not if given number is three
// digit number.  (153, 370, 371, 407).
#include <stdio.h>
void main()
{
    int num, rem, sum = 0, temp;
    printf("enter a num : ");
    scanf("%d", &num); // 45
    temp = num;        
    while (num != 0)
    {
        rem = num % 10;
        sum = sum + (rem * rem * rem);
        num = num / 10;
    }
    if (sum == temp)
    {
        printf("num is armstrong");
    }
    else
    {
        printf("number is not armstrong");
    }
}