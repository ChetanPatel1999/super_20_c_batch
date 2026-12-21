// . Write a program to take array elements from the user, store their squares in a new array, and display the
// new array.
#include <stdio.h>
void main()
{
    int n;
    printf("enter array length : ");
    scanf("%d", &n); // 4
    int arr[n], squareArr[n], i;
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

    // square assign in new array
    for (i = 0; i < n; i++)
    {
        squareArr[i] = arr[i] * arr[i];
    }

    printf("\nsquare array element are : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", squareArr[i]);
    }
}