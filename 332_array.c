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
    int flag, newArr[n], idx = 0, j;
    // duplicate element count in array
    // 2, 4, 6, 2, 8, 4, 9, 3, 2, 6, 2
    for (i = 0; i < n; i++) // 11
    {
        num = arr[i]; // 2
        flag = 0;
        for (j = i + 1; j < n; j++) // 7
        {
            if (num == arr[j])
            {
                flag = 1;
                break;
            }
        }
        if (flag == 0)
        {
            newArr[idx] = num; // 8 4 9 3 6 2
            idx++;             // 6
        }
    }

    printf("\ndistinct array element are : \n");
    for (i = 0; i < idx; i++)
    {
        printf("%d ", newArr[i]);
    }
}