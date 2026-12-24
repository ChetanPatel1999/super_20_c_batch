// Write a program to arrange (sort) array elements using Selection Sort.
#include <stdio.h>
void main()
{
    int arr[] = {15, 20, 5, 4, 67, 8, 19};
    int n = sizeof(arr) / sizeof(int);
    int i;
    printf("array elements : \n");
    for (i = 0; i < n; i++) // 1
    {
        printf("%d ", arr[i]);
    }
    int min, j, temp, minindex;
    // 4, 5, 8, 15, 19, 20, 67
    for (i = 0; i < n - 1; i++) // 6
    {
        min = arr[i];               // 20
        minindex = i;               // 5
        for (j = i + 1; j < n; j++) // 7
        {
            if (min > arr[j])
            {
                min = arr[j]; // 19
                minindex = j; // 6
            }
        }
        temp = arr[i]; // 67
        arr[i] = min;
        arr[minindex] = temp;
    }

    printf("\narray elements after sorting  : \n");
    for (i = 0; i < n; i++) // 1
    {
        printf("%d ", arr[i]);
    }
}