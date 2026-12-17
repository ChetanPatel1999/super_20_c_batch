#include <stdio.h>
void fun1()
{
    printf("hello students\n");
    fun2();
}
void fun2()
{
    printf("by students\n");
    fun1();
}
void main()
{
    fun2();
}
