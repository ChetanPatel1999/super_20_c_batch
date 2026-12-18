//  Write a program to copy elements from one array to another.
#include <stdio.h>
void main()
{
    int arr[5] = {12, 45, 67, 87, 9};
    int copyArr[5], i;

    // copy one array into another array
    for (i = 0; i < 5; i++)
    {
        copyArr[i] = arr[i];
    }

    printf("arr element are : ");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\ncopyArr element are : ");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", copyArr[i]);
    }
}