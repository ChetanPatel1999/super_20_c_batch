// wap to print 1 to 10 number using goto stmnt.
#include <stdio.h>
void main()
{
    int i = 16;
    printf("%d \n", i);//16
    i++;//17
    if (i <= 10)
    {
        goto lab;
    }
    printf("stmnt 1\n");
    printf("stmnt 2\n");
lab:
    printf("after lable");
}