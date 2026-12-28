// how to pass array in function
#include <stdio.h>
void display(int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++) // 5
    {
        printf("%d ", arr[i]);
    }
}
void inputArray(int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
}
void main()
{
    int marks[5];
    int heights[3];
    int scores[8];
    printf("enter student marks :\n");
    inputArray(marks, 5);

    printf("enter student heights :\n");
    inputArray(heights, 3);

    printf("enter student scores :\n");
    inputArray(scores, 8);

    printf("student marks: \n");
    display(marks, 5);

    printf("\nstudent heights: \n");
    display(heights, 3);

    printf("\nstudent scores: \n");
    display(scores, 8);
}