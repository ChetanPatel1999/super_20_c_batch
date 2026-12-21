// . Write a program to count how many elements in an array are armstrong and how many are not
// armstrong.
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

    // 370 , 407 , 345, 678, 153
    int armstrong = 0, notArmstrong = 0;
    int rem, sum, j, res;
    for (i = 0; i < n; i++) // 0
    {
        int num = arr[i];
        int c = 0;
        while (num != 0)
        {
            c++;
            num = num / 10;
        }

        num = arr[i];
        sum = 0;
        while (num != 0) // 3
        {
            rem = num % 10;
            res = 1;
            for (j = 1; j <= c; j++) // 3
            {
                res = res * rem;
            }
            sum = sum + res; // 343+27
            num = num / 10;
        }
        num = arr[i];
        if (num == sum)
        {
            armstrong++; // 3
        }
        else
        {
            notArmstrong++; // 3
        }
    }

    printf("\ntotal  armstrong number = %d\n", armstrong);
    printf("total notArmstrong number = %d\n", notArmstrong);
}