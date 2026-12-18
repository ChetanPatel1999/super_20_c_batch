// wap to print max element from array.
#include <stdio.h>
void main()
{
    int arr[10] = {500, 34, 56, 78, 9, 6, 3, 12, 3, 9};
    int i;
    printf("array elements are :\n");
    for (i = 0; i < 10; i++) // 5
    {
        printf("%d ", arr[i]);
    }

    int max = arr[0];
    for (i = 0; i < 10; i++)//10
    {
        if (max < arr[i])
        {
            max = arr[i];//90
        }
    }
    printf("\nmax element is = %d", max);
}