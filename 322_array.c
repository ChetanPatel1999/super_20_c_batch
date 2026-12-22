// Write a program to take array elements from the user, shift each element one position to the left, store
// the result in a new array, and display the new array.
#include <stdio.h>
void main()
{
    int n;
    printf("enter array length : ");
    scanf("%d", &n); // 4
    int arr[n], newArr[n], i;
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

    for (i = 0; i < n; i++) // 4
    {
        newArr[i] = arr[(i + 1) % n];
    }

    printf("\nnew array element are : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", newArr[i]);
    }
}