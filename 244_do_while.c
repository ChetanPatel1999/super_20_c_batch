//  Keep asking for a number until the sum of its digits is greater than 20.
#include <stdio.h>
void main()
{
    int num, sum, rem;
    do
    {
        printf("enter a num : ");
        scanf("%d", &num); // 342
        sum = 0;
        while (num != 0)
        {
            rem = num % 10;
            sum = sum + rem; // 21
            num = num / 10;
        }

    } while (sum < 20);

    printf("now sum is %d which is greater 20", sum);
}