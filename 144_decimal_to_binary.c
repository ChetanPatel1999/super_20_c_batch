//  Write a program to convert a decimal number into binary without using an
// array.
#include <stdio.h>
void main()
{
    int decimal, binary = 0, rem, base = 1;
    printf("enter decimal number : ");
    scanf("%d", &decimal); // 20
    while (decimal != 0)
    {
        rem = decimal % 2; //
        binary = binary + base * rem;
        base = base * 10;
        decimal = decimal / 2;
    }
    printf("binary number = %d ", binary);
}