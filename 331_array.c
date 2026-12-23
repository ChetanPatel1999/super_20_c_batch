// . Write a program to take array elements from the user, remove all duplicate values, and display the array
// containing only distinct elements.
#include <stdio.h>
void main()
{
    int arr[] = {2, 4, 6, 2, 8, 4, 9, 3, 2, 6, 2}, i, num;
    int n = sizeof(arr) / sizeof(int);

    printf("array element are : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    int c = 0, j;
    // duplicate element count in array
    // 2, 4, 6, -1, 8, -1, 9, 3, -1, -1, -1
    for (i = 0; i < n; i++) // 10
    {
        num = arr[i];
        if (num != -1)
        {
            for (j = i + 1; j < n; j++) // 7
            {
                if (num == arr[j])
                {
                    arr[j] = -1;
                    c++;
                }
            }
        }
    }

    int newArr[n - c];
    int idx = 0;
    for (i = 0; i < n; i++)
    {
        if (arr[i] != -1)
        {
            newArr[idx] = arr[i];
            idx++;
        }
    }

    printf("\ndistinct array element are : \n");
    for (i = 0; i < n - c; i++)
    {
        printf("%d ", newArr[i]);
    }
}