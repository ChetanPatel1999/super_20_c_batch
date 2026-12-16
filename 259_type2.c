// no return type , with parameter
#include <stdio.h>
void greatestNum(int a, int b)
{
    if (a > b)
    {
        printf("gretest num = %d\n", a);
    }
    else
    {    
        printf("gretest num = %d\n", b);
    }
}
void checkEvenOdd(int num)
{
    if (num % 2 == 0)
    {
        printf("num is even\n");
    }
    else
    {
        printf("num is odd\n");
    }
}

void findFactors(int num)
{
    int i;
    for (i = 1; i <= num; i++)
    {
        if (num % i == 0)
        {
            printf("%d ", i);
        }
    }
    printf("\n");
}

void factorial(int num)
{
    int i, fact = 1;
    for (i = 1; i <= num; i++)
    {
        fact = fact * i;
    }
    printf("factorial of %d = %d\n", num, fact);
}
void reverse(int num)
{
    int i, reverse = 0, reminder;
    while (num > 0)
    {
        reminder = num % 10;
        reverse = reverse * 10 + reminder;
        num = num / 10;
    }
    printf("reverse number = %d\n", reverse);
}

void upper(char ch)
{
    ch = ch - 32;
    printf("upper char = %c\n", ch);
}

void average(float a, float b)
{
    float ave;
    ave = (a + b) / 2;
    printf("average = %.2f\n", ave);
}

void main()
{
    average(3.4, 7.9);
    upper('b');
    upper('t');
    greatestNum(45, 89);
    checkEvenOdd(67);
    findFactors(15);
    factorial(5);
    reverse(456);
    reverse(789);
}