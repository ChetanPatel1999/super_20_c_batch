#include <stdio.h>
void main()
{
    int n;
    printf("enter array length : ");
    scanf("%d", &n); //8
    int marks[n], sum = 0;
    int i;
    printf("enter array elements : \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
    }

    printf("array elements : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", marks[i]);
    }

    printf("\narray elements : \n");
    for (i = 0; i < n; i++)
    {
        if (marks[i] % 2 == 0)
        {
            printf("%d ", marks[i]);
        }
    }

    for (i = 0; i < n; i++)
    {
        sum = sum + marks[i];
    }
    printf("\nsum = %d", sum);
}