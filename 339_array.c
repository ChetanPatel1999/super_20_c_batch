#include <stdio.h>
void display(int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++) // 5
    {
        printf("%d ", arr[i]);
    }
}

int maxElement(int arr[], int n)
{
    int max = arr[0], i;
    for (i = 1; i < n; i++) // 5
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
    }
    return max;
}

void evenDisplay(int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++) // 5
    {
        if (arr[i] % 2 == 0)
        {
            printf("%d ", arr[i]);
        }
    }
}

void main()
{
    int arr1[5] = {45, 67, 89, 23, 12}, i;
    int arr2[8] = {645, 667, 689, 236, 126, 54, 23, 67};
    int arr3[3] = {500, 900, 1200};

    printf("arr1 elements are : \n");
    display(arr1, 5);
    printf("\narr1 max element = %d", maxElement(arr1, 5));

    printf("\narr2 elements are : \n");
    display(arr2, 8);
    printf("\narr2 max element = %d", maxElement(arr2, 8));

    printf("\narr3 elements are : \n");
    display(arr3, 3);
    printf("\narr3 max element = %d", maxElement(arr3, 3));

    printf("\narr1 even elements \n");
    evenDisplay(arr1, 5);

    printf("\narr2 even elements \n");
    evenDisplay(arr2, 8);

    printf("\narr3 even elements \n");
    evenDisplay(arr3, 3);
}