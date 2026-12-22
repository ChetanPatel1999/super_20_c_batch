//  Write a  program to create an array from a given array of integers shifting all even numbers before all
// odd numbers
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

    // 3,5,4,6,7,15,8,2
    int ind = 0;
    for (i = 0; i < n; i++) // 7
    {
        if (arr[i] % 2 == 0)
        {
            newArr[ind] = arr[i];
            ind++; // 4
        }
    }
    // 3,5,4,6,7,15,8,2
    for (i = 0; i < n; i++) // 7
    {
        if (arr[i] % 2 == 1)
        {
            newArr[ind] = arr[i];
            ind++; // 6
        }
    }

    printf("\nnew array element are : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", newArr[i]);
    }
}