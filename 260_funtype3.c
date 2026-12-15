#include <stdio.h>
int add(int a, int b)
{
    int c;
    c = a + b;
    return c;
}
void main()
{
    int res = add(10, 15);
    printf("addition = %d\n", res);

    res = add(45, 10);
    printf("addition = %d\n", res);

    printf("addition = %d\n", add(100, 200));

    int x = 4, y = 7;
    printf("addition = %d\n", add(x, y));
}