//. Write a program to take array elements from the user, replace every occurrence of 5 with 0, shift all
// zeros to the end of the array.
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

    // 6 2 8 3 7 5 5 5
    int ind = 0, temp;
    for (i = 0; i < n; i++) // 8
    {
        if (arr[i] != 5)
        {
            temp = arr[ind]; // 7
            arr[ind] = arr[i];
            arr[i] = temp;
            ind++; // 4
        }
    }

    for (i = 0; i < n; i++) // 8
    {
        if (arr[i] == 5)
        {
            arr[i] = 0;
        }
    }

    printf("\nafter shifting array element are : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}