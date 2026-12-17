// wap to print  1 to 10;
#include <stdio.h>
void number(int num)
{
    if (num > 1)
    {
        number(num - 1);
    }
    printf("%d ", num);
}
void main()
{
    int n;
    n = 10;
    number(n);
}