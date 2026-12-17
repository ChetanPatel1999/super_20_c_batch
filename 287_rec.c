// wap to print sum 1 to n using recursion.
#include <stdio.h>
int power(int num, int p)
{
    if (p == 0)
    {
        return 1;
    }
    return num * power(num, p - 1);
}
void main()
{
    printf("pow = %d", power(4, 4));
}