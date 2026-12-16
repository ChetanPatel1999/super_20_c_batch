#include <stdio.h>
int isPrime(int num)
{
    int i, c = 0;
    for (i = 1; i <= num; i++)
    {
        if (num % i == 0)
        {
            c++;
        }
    }
    if (c == 2)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isPerfact(int num)
{
    int i, sum = 0;
    for (i = 1; i <= num; i++)
    {
        if (num % i == 0)
        {
            sum = sum + i;
        }
    }
    if (sum == num * 2)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isPalindrom(int num)
{
    int i, rev = 0, rem, temp;
    temp = num;
    while (num != 0)
    {
        rem = num % 10;
        rev = rev * 10 + rem;
        num = num / 10;
    }
    num = temp;
    if (rev == num)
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
    int i;
    // print prime number sereis
    for (i = 1; i <= 100; i++) // 4
    {
        if (isPrime(i))
        {
            printf("%d ", i); // 2 3
        }
    }

    printf("\n");
    // print perfact number sereis
    for (i = 1; i <= 100; i++) // 4
    {
        if (isPerfact(i))
        {
            printf("%d ", i); // 2 3
        }
    }

    printf("\n");
    // print palindrome number sereis
    for (i = 1; i <= 1000; i++) // 4
    {
        if (isPalindrom(i))
        {
            printf("%d ", i); // 2 3
        }
    }
}