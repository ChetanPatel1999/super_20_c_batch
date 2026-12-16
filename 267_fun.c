#include <stdio.h>
// void fun()
// {
//     int a = 1;
//     printf("a = %d\n", a);
//     a++;
// }
int a = 1;
void fun()
{
    printf("a = %d\n", a);
    a++;
}
void main()
{
    fun();
    fun();
    fun();
}