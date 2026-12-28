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
void main()
{
    int marks[5] = {40, 50, 10, 60, 90};
    int heights[3] = {5, 7, 4};
    int scores[8] = {500, 200, 367, 896, 120, 80, 300, 345};
    int i;
    printf("student marks: \n");
    display(marks, 5);

    printf("\nstudent heights: \n");
    display(heights, 3);

    printf("\nstudent scores: \n");
    display(scores, 8);
}