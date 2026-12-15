// with return type , with parameter
#include <stdio.h>
int sqaure(int num)
{
    int s;
    s = num * num;
    return s;
}

void squareRange(int s, int e)
{
    int i;
    for (i = s; i <= e; i++) // 11
    {
        printf("square of %d = %d\n", i, sqaure(i));
    }
}

void main()
{

    squareRange(1, 5);

    // int res = sqaure(6);
    // printf("square = %d\n", res);

    // printf("square = %d\n", sqaure(8));
}