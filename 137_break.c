#include <stdio.h>
void main()
{
    int i;
    for (i = 1; i <= 100; i++) // 5
    {
        if (i == 5)
        {
            break;
        }
        printf("%d\n", i);
    }
}