// . Write a to find the LCM (Least Common Multiple) of two numbers.
#include <stdio.h>
void main()
{
    int n1, n2, max, temp;
    printf("enter n1 : ");
    scanf("%d", &n1); // 12
    printf("enter n1 : ");
    scanf("%d", &n2); // 15

    max = n1 > n2 ? n1 : n2;
    // if (n1 > n2)
    // {
    //     max = n1;
    // }
    // else
    // {
    //     max = n2;
    // }
    temp = max;
    while (1)
    {
        if (max % n1 == 0 && max % n2 == 0)
        {
            printf("LCM = %d\n", max);
            break;
        }
        max = max + temp;
    }
}