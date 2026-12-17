//. Write a program to display sum 1 to n ( given number).
#include <stdio.h>
int numberPrint(int num)
{
    static int i = 1, sum = 0;
    sum = sum + i; // 15
    i++;           // 6
    if (i <= num)
    {
        numberPrint(num);
    }
    return sum;
}
void main()
{
    int n;
    printf("enter a num : ");
    scanf("%d", &n); // 5
    int res = numberPrint(n);
    printf("sum = %d ", res);
}