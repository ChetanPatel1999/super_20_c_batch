#include <stdio.h>
void square1()
{
    int num, s;
    printf("enter a num : ");
    scanf("%d", &num);
    s = num * num;
    printf("square of %d = %d\n", num, s);
}
void square2(int num)
{
    int s;
    s = num * num;
    printf("square of %d = %d\n", num, s);
}

// with return type with parameter
int square3(int num)
{
    int s;
    s = num * num;
    return s;
}

// with return type but no parameter
int square4()
{
    int num, s;
    printf("enter a num : ");
    scanf("%d", &num);
    s = num * num;
    return s;
}

void main()
{
    square1();
    square2(8);
    int a = square3(12);
    printf("square of 12 = %d\n", a);

    a = square4();
    printf("square = %d", a);
}