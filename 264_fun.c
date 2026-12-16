#include <stdio.h>
int checkEvenOdd(int num)
{
    if (num % 2 == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void main()
{
    // if (checkEvenOdd(67))
    // {
    //     printf("num is even");
    // }
    // else
    // {
    //     printf("num is odd");
    // }

    checkEvenOdd(15) ? printf("num is even") : printf("num is odd");
}