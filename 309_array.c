// 28. Write a program to count how many elements in an array are prime and how many are not prime.
#include <stdio.h>
void main()
{
    int n;
    printf("enter array length : ");
    scanf("%d", &n); // 4
    int arr[n], i;
    printf("enter array elements : \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("array element are : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    // 30 43 12 5 6 7
    int prime = 0, notPrime = 0;
    for (i = 0; i < n; i++) // 6
    {
        int num = arr[i];
        int c = 0, j;
        for (j = 1; j <= num; j++)
        {
            if (num % j == 0)
            {
                c++;
            }
        }
        if (c == 2)
        {
            prime++; // 3
        }
        else
        {
            notPrime++; // 3
        }
    }

    printf("\ntotal prime number = %d\n", prime);
    printf("total notPrime number = %d\n", notPrime);
}