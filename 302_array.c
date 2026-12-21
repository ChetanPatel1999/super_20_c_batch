#include <stdio.h>
void main()
{
    int arr[] = {12, 45, 67, 40, 30};
    printf("size in byte = %d\n", sizeof(arr));
    printf("length of array = %d\n", sizeof(arr) / sizeof(int));
}