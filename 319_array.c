// . Write a program to calculate and print the sum of squares of all prime numbers present in a given array.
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
    int sum = 0;
    for (i = 0; i < n; i++) // 3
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
            sum = sum + num * num;
        }
    }
    printf("\nsum of sqaures of all prime numbers present in array = %d", sum);
}