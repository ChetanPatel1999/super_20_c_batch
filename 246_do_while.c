// . Keep taking numbers until the entered number is equal to the reverse of
// the previous number entered.
#include <stdio.h>
void main()
{
    int num, rev, rem;
    printf("enter a number : ");
    scanf("%d", &num); // 456
    do
    {
        rev = 0;
        while (num != 0)
        {
            rem = num % 10;
            rev = rev * 10 + rem;
            num = num / 10;
        }

        // rev=21;
        printf("enter a number : ");
        scanf("%d", &num); // 21

    } while (rev != num);
}