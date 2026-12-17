// wap to print reverse number 10 to 1;
#include <stdio.h>
void number(int num)
{
    printf("%d ", num);
    if (num > 1)
    {
        number(num - 1);
    }
}
void main()
{
    number(10);
}