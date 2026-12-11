//  Keep asking for a positive number until the factorial of that number
// exceeds 1000.
#include <stdio.h>
void main()
{
    int num, fact, i;
    do
    {
        printf("enter a number : ");
        scanf("%d", &num); // 8
        fact = 1;
        for (i = 1; i <= num; i++)
        {
            fact = fact * i;
        }
    } while (fact < 1000);

    printf("break loops bacuse factorial is %d which is greater then 1000", fact);
}