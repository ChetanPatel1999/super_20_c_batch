#include <stdio.h>
void main()
{
    int i = 1, n;
    printf("enter a num : ");
    scanf("%d",&n);
    do
    {
        printf("%d \n", n * i); // 2
        i++;                    // 2
    } while (i <= 10);
}