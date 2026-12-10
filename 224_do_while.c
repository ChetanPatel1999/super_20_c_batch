#include <stdio.h>
void main()
{
    int num, a, b, c, p;
    printf("<=== welcome to my calculator ===>\n");
    do
    {

        printf("   press 1 to addition \n");
        printf("   press 2 to subtraction \n");
        printf("   press 3 to multplication \n");
        printf("   press 4 to division \n");
        printf("   choose any option : ");
        scanf("%d", &num); // 2
        switch (num)
        {
        case 1:
            printf("you selected addition \n");
            printf("enter first num : ");
            scanf("%d", &a);
            printf("enter second num : ");
            scanf("%d", &b);
            c = a + b;
            printf("addition = %d\n", c);
            break;

        case 2:
            printf("you selected subtraction \n");
            printf("enter first num : ");
            scanf("%d", &a);
            printf("enter second num : ");
            scanf("%d", &b);
            c = a - b;
            printf("subtraction = %d\n", c);
            break;
        case 3:
            printf("you selected multiplication \n");
            printf("enter first num : ");
            scanf("%d", &a);
            printf("enter second num : ");
            scanf("%d", &b);
            c = a * b;
            printf("multiplication = %d\n", c);
            break;
        case 4:
            printf("you selected division \n");
            printf("enter first num : ");
            scanf("%d", &a);
            printf("enter second num : ");
            scanf("%d", &b);
            c = a / b;
            printf("division = %d\n", c);
            break;

        default:
            printf("invalid number! please enter 1 to 4");
        }

        printf("you want to perform more operation so press 1 : ");
        scanf("%d", &p);
    } while (p == 1);
    printf("thanks for using my calculator");
}