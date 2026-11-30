//  Write a to find the HCF (Highest Common Factor) of two numbers.
#include <stdio.h>
void main()
{
    int n1, n2, min;
    printf("enter n1 : ");
    scanf("%d", &n1); // 23
    printf("enter n1 : ");
    scanf("%d", &n2); // 43

    min = n1 < n2 ? n1 : n2;

    while (1)
    {
        if (n1 % min == 0 && n2 % min == 0)
        {
            printf("HCF = %d\n", min);
            break;
        }
        min--; // 14
    }
}