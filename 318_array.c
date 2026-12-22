//  Write a program to find how many times a given number appears in an array.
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
    scanf("%d", &num); // 5

    // 12 34 5 78 5 18 5 12
    int c = 0;
    for (i = 0; i < n; i++) // 3
    {
        if (num == arr[i])
        {
            c++;
        }
    }
    if (c == 0)
    {
        printf("\nnum is not found");
    }
    else
    {
        printf("\n%d is %d times appear in array ", num, c);
    }
}