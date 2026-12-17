// wap to print factorial of a number using recurseion.
#include <stdio.h>
int factorial(int num)
{
    static int i = 1, fact = 1;
    fact = fact * i;
    i++; // 7
    if (i <= num)
    {
        factorial(num);
    }
    return fact;
}
void main()
{
    printf("factorial = %d \n", factorial(5));
    printf("factorial = %d \n", factorial(4));
}