//  Keep taking names from the user until the user types "stop".
#include <stdio.h>
void main()
{
    char ch;
    do
    {
        printf("enter a char : ");
        scanf(" %c", &ch); // p
    } while (ch != 's');
    printf("programm is end");
}