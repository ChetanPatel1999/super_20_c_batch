#include <stdio.h>
void main()
{
    int arr[] = {12, 34, 56, 78, 90,45};
    int i;
    int n = sizeof(arr) / sizeof(int);
    for (i = 0; i < n; i++) // 2
    {
        printf("%d ", arr[i]);
    }
}