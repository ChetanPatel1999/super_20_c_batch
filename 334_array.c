//  Write a program to print all unique elements in an array.
#include <stdio.h>
void main()
{
    int arr[] = {2, 1, 4, 6, 2, 12, 8, 4, 9, 3, 2, 6, 2}, i, num;
    int n = sizeof(arr) / sizeof(int);

    printf("array element are : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    int flag, j;
    // duplicate element count in array
    // 2, 4, 6, 2, 8, 4, 9, 3, 2, 6, 2
    printf("\narray uniqe elementy are :\n");
    for (i = 0; i < n; i++) // 4
    {
        num = arr[i]; // 8
        flag = 0;
        for (j = 0; j < n; j++) // 4
        {
            if (num == arr[j] && i != j)
            {
                flag = 1;
                break;
            }
        }
        if (flag == 0)
        {
            printf("%d ", num);
        }
    }
}