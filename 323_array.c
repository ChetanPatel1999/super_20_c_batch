// Write a program to take array elements from the user, shift each element one position to the left, store
// in same array and display array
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

    // 22 33 44 55 11
    int temp = arr[0];            // 11
    for (i = 0; i < (n - 1); i++) // 4
    {
        arr[i] = arr[i + 1];
    }
    arr[n - 1] = temp;

    printf("\nnew array element are : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}