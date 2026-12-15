// no return type but with parameter
#include <stdio.h>
void add(int a, int b)
{
    int c;
    c = a + b;
    printf("addition = %d\n", c);
}
void sqaure(int num)
{
    int s;
    s = num * num;
    printf("sqaure of %d = %d\n", num, s);
}
void main()
{

    // sqaure(8);
    // sqaure(3);
    int i;
    for (i = 1; i <= 10; i++) // 3
    {
        sqaure(i);
    }

    // add(12, 90);
    // add(20, 50);
    // add(4, 5);
    // add(7, 9);

    // int x, y;
    // x = 5;
    // y = 10;
    // add(x, y);
}