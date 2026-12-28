#include <stdio.h>
void display(int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++) // 5
    {
        printf("%d ", arr[i]);
    }
}
void selectionSort(int arr[], int n)
{
    int i, j;
    int min, minIndex, temp;
    for (i = 0; i < n - 1; i++)
    {
        min = arr[i];
        minIndex = i;
        for (j = i + 1; j < n; j++)
        {
            if (min > arr[j])
            {
                min = arr[j];
                minIndex = j;
            }
        }
        temp = arr[i];
        arr[i] = min;
        arr[minIndex] = temp;
    }
}
void reverseArray(int arr[], int n)
{
    int temp, i;
    for (i = 0; i < (n / 2); i++)
    {
        temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }
}
void main()
{
    int arr1[5] = {45, 67, 89, 23, 12};
    int arr2[8] = {645, 667, 689, 236, 126, 54, 23, 67};
    int arr3[3] = {1500, 900, 1200};

    printf("arr1 element before sorting : \n");
    display(arr1, 5);
    printf("\narr2 element before sorting : \n");
    display(arr2, 8);
    printf("\narr3 element before sorting : \n");
    display(arr3, 3);

    selectionSort(arr1, 5);
    selectionSort(arr2, 8);
    selectionSort(arr3, 3);

    printf("\n-------------------------");
    printf("\narr1 element after sorting : \n");
    display(arr1, 5);
    printf("\narr2 element after sorting : \n");
    display(arr2, 8);
    printf("\narr3 element after sorting : \n");
    display(arr3, 3);

    reverseArray(arr1, 5);
    reverseArray(arr2, 8);
    reverseArray(arr3, 3);

    printf("\n-------------------------");
    printf("\narr1 element after sorting : \n");
    display(arr1, 5);
    printf("\narr2 element after sorting : \n");
    display(arr2, 8);
    printf("\narr3 element after sorting : \n");
    display(arr3, 3);
}