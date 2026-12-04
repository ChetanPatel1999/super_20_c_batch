//  Wap to print ASCII chart using for loop .
#include <stdio.h>
void main()
{
    int i;
    for (i = 0; i <= 255; i++)
    {
        printf("%d = %c \n", i, i);
    }

    // printf("5%c", 253);
}