// no return type with parameter
#include <stdio.h>
void sqaure(int num)
{
    int s;
    s = num * num;
    printf("sqaure of %d = %d\n", num, s);
}
void squareRange(int s, int e)
{
    int i;
    for (i = s; i <= e; i++) // 11
    {
        sqaure(i);
    }
}
void main()
{

    squareRange(1, 5);
    printf("----------------\n");
    squareRange(10, 15);
    printf("----------------\n");
    squareRange(30, 35);
}