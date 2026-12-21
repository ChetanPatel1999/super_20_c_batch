// Write a program to interchange first and last elements in an array.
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

    int temp = arr[0];
    arr[0] = arr[n - 1];
    arr[n - 1] = temp;

    printf("\narray element after first and last ele interchange are : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}