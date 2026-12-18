//  Write a program to count how many even numbers are present in an array.
#include <stdio.h>
void main()
{
    int arr[5], i;
    printf("enter array elements : \n");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("array element are : \n");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    int c = 0, od = 0;
    for (i = 0; i < 5; i++)
    {
        if (arr[i] % 2 == 0)
        {
            c++;
        }
        else
        {
            od++;
        }
    }

    printf("\ntotal even count = %d\n", c);
    printf("total odd count = %d\n", od);
}