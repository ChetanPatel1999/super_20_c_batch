//  Write a program to display number 1 to n (given number).
#include <stdio.h>
void numberPrint(int num)
{
    static int i = 1;
    printf("%d  ", i); // 1 2
    i++;               // 3
    if (i <= num)
    {
        numberPrint(num);
    }
}
void main()
{
    int n;
    printf("enter a num : ");
    scanf("%d", &n); // 5
    numberPrint(n);
}