#include <stdio.h>
void add(); // function declaration
void main()
{
    add(); // function calling
    add();
}
void add() // function defination
{
    int a, b, c;
    printf("enter a = ");
    scanf("%d", &a);
    printf("enter b = ");
    scanf("%d", &b);
    c = a + b;
    printf("addition = %d\n", c);
}
