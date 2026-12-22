//  Write a program to take array elements from the user, replace each element with the sum of its
// individual digits, and display the updated array.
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

    // 345  67  89  12  321
    for (i = 0; i < n; i++)//2
    {
        int num = arr[i];
        int sum = 0;
        while (num != 0)
        {
            sum = sum + (num % 10); //13
            num = num / 10;
        }
        arr[i] = sum;
    }

    printf("\narray element are after its individul digit sum update in same array: \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}