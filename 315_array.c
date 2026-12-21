// 39. Write a program to reverse the digits of every element present in an array.
#include <stdio.h>
void main()
{

    int n;
    printf("enter array length : ");
    scanf("%d", &n); // 4
    int arr[n], i;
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

    int rev, rem;
    printf("\nrevesre each element digit in array : \n");
    for (i = 0; i < n; i++) // 1
    {
        int num = arr[i];
        rev = 0;
        while (num != 0) // 456
        {
            rem = num % 10;
            rev = rev * 10 + rem;
            num = num / 10;
        }
        printf("%d ", rev);
    }
}