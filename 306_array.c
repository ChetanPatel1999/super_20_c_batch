//.Write a  program that accepts some integers from the user and finds the highest value and the input
// position.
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

    // 0    1   2   3    4   5   6
    // 34  45  60  12   99  23   29
    int max = arr[0];
    int maxIndex = 0;
    for (i = 0; i < n; i++) // 7
    {
        if (max < arr[i])
        {
            max = arr[i]; // 99
            maxIndex = i; // 4
        }
    }
    printf("\nmax element is = %d", max);
    printf("\nmax element index is = %d", maxIndex + 1);
}