#include <stdio.h>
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
void main()
{
    printf("hello world institute\n");
    add(); // function calling
    printf("again we inside main function\n");
    add(); // function calling
    add(); // function calling
    printf("main function is end\n");
}
