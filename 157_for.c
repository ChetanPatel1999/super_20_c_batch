//  Print reverse of a given number.
#include <stdio.h>
void main()
{
    int rev = 0, rem, num;
    printf("enter a num : ");
    scanf("%d", &num); // 153
    for (; num != 0; num /= 10)
    {
        rem = num % 10;
        rev = rev * 10 + rem;
    }
    printf("reverse number = %d", rev);
}