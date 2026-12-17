// write a program to print 1 to 10 number using recursion.
#include <stdio.h>
void numberPrint()
{
    static int i = 1;
    printf("%d \n", i); // 1 2 3 4 5
    i++;                // 6
    if (i <= 10)
    {
        numberPrint();
    }
}

void main()
{
    numberPrint();
}