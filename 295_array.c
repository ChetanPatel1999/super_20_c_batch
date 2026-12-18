// Write a program to find the sum of all elements in an array.
// Write a program to find sum of array elements & check sum is even or odd.
// Write a program to find the average of array elements.
#include <stdio.h>
void main()
{
    int arr[5], i;

    printf("enter array element :\n");
    for (i = 0; i < 5; i++) // 4
    {
        scanf("%d", &arr[i]);
    }

    printf("array element are :\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    int sum = 0;
    for (i = 0; i < 5; i++)
    {
        sum = sum + arr[i];
    }

    printf("\narray element sum is = %d\n", sum);
    printf("\narray element average is = %.2f\n", sum / 5.0);

    if (sum % 2 == 0)
    {
        printf("sum is even");
    }
    else
    {
        printf("sum is odd");
    }
}