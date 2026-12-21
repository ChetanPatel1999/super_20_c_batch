// . Write a program to input elements into an array and divide them into two separate arrays — one
// containing even numbers and the other containing odd numbers.
#include <stdio.h>
void main()
{
    int n;
    printf("enter array length : ");
    scanf("%d", &n); // 4
    int arr[n], evenArr[n], oddArr[n], i;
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

    // seprate array valuse assign
    int ev = 0, od = 0;
    for (i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            evenArr[ev] = arr[i];
            ev++;
        }
        else
        {
            oddArr[od] = arr[i];
            od++;
        }
    }

    printf("\neven array element are : \n");
    for (i = 0; i < ev; i++)
    {
        printf("%d ", evenArr[i]);
    }

    printf("\nodd array element are : \n");
    for (i = 0; i < od; i++)
    {
        printf("%d ", oddArr[i]);
    }
}