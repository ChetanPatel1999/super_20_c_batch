//  Write a to find the HCF (Highest Common Factor) of three numbers.
#include <stdio.h>
void main()
{
    int n1, n2, n3, min;
    printf("enter n1 : ");
    scanf("%d", &n1); // 70
    printf("enter n1 : ");
    scanf("%d", &n2); // 28
    printf("enter n3 : ");
    scanf("%d", &n3); // 28

    min = n1 < n2 ? (n1 < n3 ? n1 : n3) : (n2 < n3 ? n2 : n3);

    while (1)
    {
        if (n1 % min == 0 && n2 % min == 0 && n3 % min == 0)
        {
            printf("HCF = %d\n", min);
            break;
        }
        min--; // 1
    }
}