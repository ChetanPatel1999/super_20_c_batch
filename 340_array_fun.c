#include <stdio.h>
int findElement(int arr[], int n, int s)
{
    int i;
    for (i = 0; i < n; i++)
    {
        if (arr[i] == s)
        {
            return 1;
        }
    }
    return 0;
}
void display(int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++) // 5
    {
        printf("%d ", arr[i]);
    }
}
void main()
{

    int arr[6] = {45, 67, 23, 89, 77, 99};
    printf("array elements are :\n");
    display(arr, 6);
    int num;
    printf("\nenter search element : ");
    scanf("%d", &num);
    if (findElement(arr, 6, num))
    {
        printf("num is found in array");
    }
    else
    {
        printf("num is not found in array");
    }
}