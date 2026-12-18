// 7. Write a program to display all positive numbers present in an array.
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

    printf("\npositive array element are : \n");
    for (i = 0; i < 5; i++)
    {
        if (arr[i] > 0)
        {
            printf("%d ", arr[i]);
        }
    }
}