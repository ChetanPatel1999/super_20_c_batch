//.Write a program to take array elements from the user and display how many times each element
// appears in the array(count the frequency of each element).
#include <stdio.h>
void main()
{
    int arr[] = {2, 4, 6,9, 2, 8,9, 4, 9, 3, 2, 6, 9,2, 8}, i, num;
    int n = sizeof(arr) / sizeof(int);

    printf("array element are : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    int c, j;
    // duplicate element count in array
    // {2, 4, 6, -1, 8, -1, 9, 3, -1, -1, -1, 8}
    for (i = 0; i < n; i++) // 4
    {
        num = arr[i];//8
        c = 1;
        if (num != -1)
        {
            for (j = i + 1; j < n; j++) // 7
            {
                if (num == arr[j])
                {
                    c++; //2
                    arr[j] = -1;
                }
            }
            printf("\n%d is appear %d times", num, c);
        }
    }

}