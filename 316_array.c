//  Write a program to reverse all elements of an array without using any extra array.
#include <stdio.h>
void main()
{
    int n;
    printf("enter array length : ");
    scanf("%d", &n);
    int arr[n], i;
    printf("enter array elements : \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("array elements : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    // revrse array element in same array
    int c;
    for (i = 0; i < (n / 2); i++)
    {
        c = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = c;
    }

    printf("\name array elements after reverse : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}