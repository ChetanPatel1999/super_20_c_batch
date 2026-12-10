// Write a program using a do...while loop that keeps taking numbers from
// the user and adds them to a running sum until the user presses 1. Finally,
// display the total sum.
#include <stdio.h>
void main()
{
    int p, num, sum = 0;
    do
    {
        printf("enter a num : ");
        scanf("%d", &num); // 30
        sum = sum + num;   // 110

        printf("press 1 to add more number : ");
        scanf("%d", &p); // 6
    } while (p == 1);

    printf("total sum = %d", sum);
}