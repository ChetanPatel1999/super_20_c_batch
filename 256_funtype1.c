// no return type no parameter
#include <stdio.h>
void add()
{
    int a, b, c;
    printf("enter a = ");
    scanf("%d", &a);
    printf("enter b = ");
    scanf("%d", &b);
    c = a + b;
    printf("addition = %d\n", c);
}
void sqaure()
{
    int num, s;
    printf("enter  a num = ");
    scanf("%d", &num);
    s = num * num;
    printf("sqaure of %d = %d\n", num, s);
}
void greatestNum()
{
    int a, b;
    printf("Enter a : ");
    scanf("%d", &a);
    printf("Enter b : ");
    scanf("%d", &b);
    if (a > b)
    {
        printf("gretest num = %d\n", a);
    }
    else
    {
        printf("gretest num = %d\n", b);
    }
}
void checkEvenOdd()
{
    int num;
    printf("enter a num : ");
    scanf("%d", &num);
    if (num % 2 == 0)
    {
        printf("num is even");
    }
    else
    {
        printf("num is odd");
    }
}
void findFactors()
{
    int num, i;
    printf("enter a num : ");
    scanf("%d", &num);
    for (i = 1; i <= num; i++)
    {
        if (num % i == 0)
        {
            printf("%d ", i);
        }
    }
}
void factorial()
{
    int num, i, fact = 1;
    printf("enter a num : ");
    scanf("%d", &num);
    for (i = 1; i <= num; i++)
    {
        fact = fact * i;
    }
    printf("factorial of %d = %d\n", num, fact);
}
void reverse()
{
    int num, i, reverse = 0, reminder;
    printf("enter a num : ");
    scanf("%d", &num);
    while (num > 0)
    {
        reminder = num % 10;
        reverse = reverse * 10 + reminder;
        num = num / 10;
    }
    printf("reverse number = %d\n", reverse);
}
void main()
{
    reverse();
}