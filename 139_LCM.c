//  Write a to find the LCM of any two number using HCF.
#include <stdio.h>
void main()
{
    int n1, n2, min, lcm, hcf;
    printf("enter n1 : ");
    scanf("%d", &n1); // 70
    printf("enter n1 : ");
    scanf("%d", &n2); // 28

    min = n1 < n2 ? n1 : n2;

    while (1)
    {
        if (n1 % min == 0 && n2 % min == 0)
        {
            hcf = min;
            break;
        }
        min--; // 1
    }

    lcm = (n1 * n2) / hcf;
    printf("LCM = %d", lcm);
}