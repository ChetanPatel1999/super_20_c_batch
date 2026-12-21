//   Write a program to input elements into an array and divide them into two separate arrays — one
// containing prime numbers and the other containing not prime numbers.
// 28. Write a program to count how many elements in an array are prime and how many are not prime.
#include <stdio.h>
void main()
{
    int n;
    printf("enter array length : ");
    scanf("%d", &n); // 4
    int arr[n], primeArr[n], notPrimeArr[n], i;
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
    int p = 0, np = 0;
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
            primeArr[p] = arr[i]; // 3
            p++;
        }
        else
        {
            notPrimeArr[np] = arr[i]; // 3
            np++;
        }
    }

    printf("\nprime array element are : \n");
    for (i = 0; i < p; i++)
    {
        printf("%d ", primeArr[i]);
    }
    printf("\nNotprime array element are : \n");
    for (i = 0; i < np; i++)
    {
        printf("%d ", notPrimeArr[i]);
    }
}