//  Write a program to take array elements from the user, replace every occurrence of 5 with 0, shift all
// zeros to the end of the array, and create a new array with the updated values.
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

    // 3,5,4,5,7,5,8,2
    int ind = 0;
    for (i = 0; i < n; i++) // 7
    {
        if (arr[i] != 5)
        {
            newArr[ind] = arr[i];
            ind++; // 5
        }
    }
    // 3,5,4,5,7,5,8,2
    for (i = ind; i < n; i++) // 7
    {
        newArr[i] = 0;
    }

    printf("\nnew array element are : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", newArr[i]);
    }
}