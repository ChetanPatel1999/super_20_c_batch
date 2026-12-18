//  Write a program to print squares of all numbers present in a given array.
#include <stdio.h>
void main()
{
    int arr[5], i;
    printf("enter array elements : \n");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("array element are : \n");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\narray element sqaure are : \n");
    for (i = 0; i < 5; i++)//1
    {
        int square = arr[i] * arr[i];
        printf("%d ", square);
    }
}