//  Create a program that simulates a salary distribution system.
// 1.Take the total available salary amount at the start.
// 2.Using a do...while loop, repeatedly take input for the amount to
// distribute  to employees.
// 3.Keep subtracting the distributed amounts from the total.
// 4.Stop the process when the entire amount has been distributed or no
// more money is left.
// 5.At the end, display:
// a. The total amount distributed.
// b. The remaining balance
#include <stdio.h>
void main()
{
    int totalAmount = 20000, distributedAmount = 0, salary, p;
    printf("<--- salary distribution system --->\n");
    printf("    total available amount %d rs\n", totalAmount);
    printf("-------------------------------------\n");
    do
    {
        printf("enter salary : ");
        scanf("%d", &salary); // 5000
        distributedAmount = distributedAmount + salary;
        if (distributedAmount > totalAmount)
        {
            distributedAmount = distributedAmount - salary;
            printf("\ninsufficint balance! \n\n");
            break;
        }

        printf("more employe available press 1 : ");
        scanf("%d", &p); // 4

    } while (p == 1);

    printf("<------------------------------------------->\n");
    printf("   total distributed amount = %d\n", distributedAmount);
    printf("   total remaining amount = %d\n", totalAmount - distributedAmount);
}