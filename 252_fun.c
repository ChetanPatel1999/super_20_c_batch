#include <stdio.h>
void sqaure()
{
    int num, s;
    printf("enter  a num = ");
    scanf("%d", &num);
    s = num * num;
    printf("sqaure of %d = %d\n", num, s);
}
void main()
{
    // sqaure();
    // sqaure();
    // sqaure();
    // sqaure();
    // sqaure();

    int i;
    for (i = 1; i <= 5; i++) // 6
    {
        sqaure();
        printf("%d calling is complete\n", i);
    }
}