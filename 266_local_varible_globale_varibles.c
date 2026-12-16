// local or globle varible.
#include <stdio.h>
int price = 800; // globle variable
void display()
{
    int age; // local variable
    age = 12;
    printf("%d", price);
    price = 200;
    printf("%d", taskCount);
}
int taskCount = 7; // global variable;
void test()
{
    int b; // local varibale
    b = 34;
    // printf("%d ", age);
    printf("%d", price);
}
void main()
{
    int c; // local variable
    c = 50;
    // printf("%d ", age);
    // printf("%d ", b);
    printf("%d", price);
}