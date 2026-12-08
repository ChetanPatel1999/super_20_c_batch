#include <stdio.h>
void main()
{
    int i, j;
    for (i = 1; i <= 4; i++) // 3
    {
        printf("          ");
        for (j = 1; j <= 8; j++) // 5
        {
            printf("* ");
        }
        printf("\n");
    }
    for (i = 1; i <= 8; i++)
    {
        printf("          *\n");
    }
    printf("      * * * * *\n");
    printf("    * * * * * * *\n");
    printf("  * * * * * * * * *\n");
}