#include <stdio.h>
void main()
{
    int i;
    for (i = 1; i <= 15; i++) // 11
    {
        if (i != 10 || i < 5)
        {
            continue;
        }
        printf("%d \n", i); // 5 6 7 8 9 10
    }
}