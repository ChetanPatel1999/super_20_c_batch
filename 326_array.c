//.Write a program to create a new array from a given array of integers shifting all zeros to left direction .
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

    // 3,0,4,0,7,0,8,2
    int ind = 0;
    for (i = 0; i < n; i++) // 7
    {
        if (arr[i] == 0)
        {
            newArr[ind] = arr[i];
            ind++; // 5
        }
    }
    // 3,5,4,5,7,5,8,2
    for (i = 0; i < n; i++) // 7
    {
        if (arr[i] != 0)
        {
            newArr[ind] = arr[i];
            ind++; // 5
        }
    }

    printf("\nnew array element are : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", newArr[i]);
    }
}