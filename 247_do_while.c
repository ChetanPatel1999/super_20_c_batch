// 20. Keep asking for a number until it is a palindrome number.
#include <stdio.h>
void main()
{
    int num, rev, rem, temp;
    do
    {
        printf("enter a number : ");
        scanf("%d", &num); // 212
        temp = num;
        rev = 0;
        while (num != 0)
        {
            rem = num % 10;
            rev = rev * 10 + rem;
            num = num / 10;
        }
        num = temp;

    } while (rev != num);

    printf("%d is plindrom number ", num);
}