#include <stdio.h>
void main()
{
    int age, order, p, totalbill = 0, c1 = 0, c2 = 0, c3 = 0;
    printf("enter your age : ");
    scanf("%d", &age); // 20
    if (age >= 18)
    {
        printf("<=== welcome to my club ===>\n");

        do
        {
            printf("club menu :\n");
            printf("1. Pizza  120\n");
            printf("2. Burger  80\n");
            printf("3. Cold coffe  100\n");
            printf("select order : ");
            scanf("%d", &order); // 1
            if (order == 1)
            {
                printf("your Pizza is added to cart\n");
                totalbill = totalbill + 120;
                c1++;
            }
            else if (order == 2)
            {
                printf("your Burger is added to cart \n");
                totalbill = totalbill + 80;
                c2++;
            }
            else if (order == 3)
            {
                printf("your Cold coffe is added to cart\n");
                totalbill = totalbill + 100;
                c3++;
            }
            else
            {
                printf("wrong input ! please select 1 to 3 numbers\n");
            }

            printf("\n<---------------->\n");
            printf("your cart ! \n");
            if (c1 > 0)
            {
                printf("Pizza  %d \n", c1);
            }
            if (c2 > 0)
            {
                printf("Burger  %d \n", c2);
            }
            if (c3 > 0)
            {
                printf("Cold coffe  %d \n", c3);
            }
            printf("<------------------>\n\n");

            printf("you want to order something else press 1 : ");
            scanf("%d", &p);

        } while (p == 1);

        printf("\n\n<------------- sir/mem your bill ---------------->\n");
        printf("  item       price       quantity       subtotal \n");
        if (c1 > 0)
        {
            printf("  Pizza       120          %d            %d  \n", c1, c1 * 120);
        }
        if (c2 > 0)
        {
            printf("  Burger      80           %d            %d  \n", c2, c2 * 80);
        }
        if (c3 > 0)
        {
            printf("  Cold cofee  100          %d            %d  \n", c3, c3 * 100);
        }
        printf("--------------------------------------------------\n");
        printf("                  totalBill = %d\n", totalbill);
        printf("<-------------------------------------------------->\n");
    }
    else
    {
        printf("Sorry, you are not allowed to enter the club.");
    }
}