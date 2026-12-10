#include <stdio.h>
void main()
{
    int i;
    for (i = 1; i <= 20; i++) // 11
    {
        if (!(i >= 12 && i <= 15))
        {
            printf("%d ", i);
        }
    }
}