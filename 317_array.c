// . Write a program to check (search) given number is present or not present in array , using Linear
// search.
#include <stdio.h>
int main()
{
    int n;
    printf("enter array length : ");
    scanf("%d", &n);
    int arr[n], i, num;
    printf("enter array elements : \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("array elements : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\nenter search number : ");
    scanf("%d", &num); // 3

    // 12 34 56 78 90
    int flag = 0;
    for (i = 0; i < n; i++) // 3
    {
        if (num == arr[i])
        {
            printf("num is found\n");
            flag = 1;
            break;
        }
    }
    if (flag == 0)
    {
        printf("num is not found");
    }
}