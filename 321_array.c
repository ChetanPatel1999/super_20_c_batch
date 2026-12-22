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

    // 528  678   235   629
    int rem;
    for (i = 0; i < n; i++) // 2
    {
        int num = arr[i];
        int newNum = 0, b = 1;
        while (num != 0) // 528
        {
            rem = num % 10;
            if (rem == 2)
            {
                rem = 3;
            }
            newNum = newNum + rem * b; // 538
            b = b * 10;                // 100
            num = num / 10;
        }
        arr[i] = newNum;
    }

    printf("\narray element are after its individul digit 2 change by 3: \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}