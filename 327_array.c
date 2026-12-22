//  Write a take array elements from user and shifting all even numbers before all
// odd numbers in same array.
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

    // 6 4 2 8 5 3 9 7
    int ind = 0, temp;
    for (i = 0; i < n; i++) // 8
    {
        if (arr[i] % 2 == 0)
        {
            temp = arr[ind]; // 7
            arr[ind] = arr[i];
            arr[i] = temp;
            ind++; // 4
        }
    }

    printf("\nafter shifting array element are : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}