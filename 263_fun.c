#include <stdio.h>
int greatestNum(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

void checkEvenOdd(int num)
{
    if (num % 2 == 0)
    {
        printf("%d is even \n", num);
    }
    else
    {
        printf("%d is odd \n", num);
    }
}

int factorial(int num)
{
    int i, fact = 1;
    for (i = 1; i <= num; i++)
    {
        fact = fact * i;
    }
    return fact;
}

char upper(char ch)
{
    ch = ch - 32;
    return ch;
}

float average(float a, float b)
{
    float ave;
    ave = (a + b) / 2;
    return ave;
}

void main()
{

    printf("average = %.2f", average(12, 11));
    
    // printf(" uper char = %c", upper('r'));

    // int res = greatestNum(34, 67);
    // printf("gretest num = %d\n", res);
    // checkEvenOdd(res);
    // printf("greatest num = %d\n", greatestNum(45, 200));
}