// wap to print sum of array elements.
#include <stdio.h>
void main()
{
    int arr[10] = {12, 34, 56, 78, 90, 6, 3, 2, 3, 9};
    int i;
    printf("array elements are :\n");
    for (i = 0; i < 10; i++) // 5
    {
        printf("%d ", arr[i]);
    }

    int sum = 0;
    for (i = 0; i < 10; i++) // 2
    {
        sum = sum + arr[i]; // 180
    }
    printf("\nsum of array element = %d", sum);
}