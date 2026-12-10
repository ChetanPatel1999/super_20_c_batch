#include <stdio.h>
void main()
{
    int i = 1;
    while (i <= 20)
    {
        if (i != 12 || i < 15)
        {
            i++; //21
            continue;
        }
        else
        {
            break;
        }
        printf("%d ", i);
        i++;
    }
}