#include <stdio.h>
void fun()
{
    static int i = 1; //its run only onece time in program
    printf("hello world institute\n");//2
    i++;//3
    if (i <= 5)
    {
        fun();
    }
}


void main()
{
    fun();
}