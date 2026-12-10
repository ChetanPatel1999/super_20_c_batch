#include <stdio.h>
void main()
{
    int i;
    for (i = 1; i <= 10; i++) //6
    {
        if (i < 5)
        {
            continue;
        }
        printf("%d \n", i); // 5 6 7 8 9 10
    }
}