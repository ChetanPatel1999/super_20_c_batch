// Write a program to input and print all elements of an array.
#include <stdio.h>
void main()
{
    int arr[5], i;

    printf("enter array element :\n");
    for (i = 0; i < 5; i++)//4
    {
        scanf("%d", &arr[i]);
    }

    printf("array element are :\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
}