// . Write a program to check how many digits at each index of array.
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

    int c;
    // 456 78  9 32  45
    for (i = 0; i < n; i++)//1
    {
        int num = arr[i];
        c = 0;
        while (num != 0)//456
        {
            c++;
            num = num / 10;
        }
        printf("\nat index no %d digit count = %d",i+1,c);
    }
}