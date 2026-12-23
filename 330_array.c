//.Write a program to take array elements from the user and count the total number of elements that
// appear more than once in the array (duplicate elements count).
#include <stdio.h>
void main()
{
    int arr[] = {2, 4, 6, 2, 8, 4, 9, 3, 2, 6, 2, 8}, i, num;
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
                    c++; // 5
                    arr[j] = -1;
                }
            }
        }
    }

    printf("\ntotal duplicate number count = %d", c);
}