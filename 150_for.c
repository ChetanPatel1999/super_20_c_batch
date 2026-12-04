// 2+4+6+8 . . . . . . . . . . . . . . . . . . . . .  upto 10 terms.
#include <stdio.h>
void main()
{
    int i, val = 2, sum = 0;
    for (i = 1; i <= 10; i++)
    {
        if (i == 10)
        {
            printf("%d = ", val);
        }
        else
        {
            printf("%d + ", val);
        }
        sum = sum + val;
        val = val + 2;
    }
    printf("%d",sum);
}