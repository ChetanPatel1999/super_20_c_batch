#include <stdio.h>
void add()
{
    int a, b, c;
    printf("addition app :\n");
    printf("enter a = ");
    scanf("%d", &a);
    printf("enter b = ");
    scanf("%d", &b);
    c = a + b;
    printf("addition = %d\n", c);
}
void sub()
{
    int a, b, c;
    printf("subtraction app :\n");
    printf("enter a = ");
    scanf("%d", &a);
    printf("enter b = ");
    scanf("%d", &b);
    c = a - b;
    printf("subtraction  = %d\n", c);
}

void multi()
{
    int a, b, c;
    printf("multiplication app :\n");
    printf("enter a = ");
    scanf("%d", &a);
    printf("enter b = ");
    scanf("%d", &b);
    c = a * b;
    printf("multiplication  = %d\n", c);
}

void div()
{
    int a, b, c;
    printf("division app :\n");
    printf("enter a = ");
    scanf("%d", &a);
    printf("enter b = ");
    scanf("%d", &b);
    c = a / b;
    printf("division  = %d\n", c);
}

void main()
{
    int num;
    printf("<=== welcome to my calculator ===>\n");
    printf("   press 1 to addition \n");
    printf("   press 2 to subtraction \n");
    printf("   press 3 to multplication \n");
    printf("   press 4 to division \n");
    printf("   choose any option : ");
    scanf("%d", &num); // 3
    switch (num)
    {
    case 1:
        add();
        break;

    case 2:
        sub();
        break;
    case 3:
        multi();
        break;
    case 4:
        div();
        break;

    default:
        printf("invalid number! please enter 1 to 4");
    }
}