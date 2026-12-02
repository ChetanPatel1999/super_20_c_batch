//  Write a program to convert a binary number into a decimal number
// without using array, function and while loop.
#include <stdio.h>
void main()
{
    int binary, decimal = 0, rem, temp, base = 1;
    printf("enter a binary number : ");
    scanf("%d", &binary); // 111
    temp = binary;
    while (binary != 0) // 1
    {
        rem = binary % 10;              // 1
        decimal = decimal + rem * base; // 43
        base = base + base;             // 64
        binary = binary / 10;           // 0
    }
    printf("decimal number = %d", decimal); 
}