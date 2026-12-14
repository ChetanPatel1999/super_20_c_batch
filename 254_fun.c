#include <stdio.h>
void fun3();
void fun1()
{
    printf("fun1 is called\n");
    fun3();
}
void fun2()
{
    printf("fun2 is called\n");
    fun1();
    printf("fun2 is end\n");
    fun3();
}
void fun3()
{
    printf("fun3 is called\n");
}
void main()
{
    printf("main fun is start ....\n");
    fun2();
    printf("main fun is end\n");
}