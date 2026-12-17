// write a program to print 1 to 20 even number using recursion.
#include <stdio.h>
void evenPrint()
{
    static int i = 1;
    if (i % 2 == 0)
    {
        printf("%d  ", i);
    }
    i++; // 4
    if (i <= 20)
    {
        evenPrint();
    }
}

void main()
{
    evenPrint();
}