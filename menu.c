#include<stdio.h>
    int main()
        {
            int choice;
            menu:
            printf("\n===MENU===\n");
            printf("1.Say Hello\n");
            printf("2.Say Bye\n");
            printf("3.Exit\n");
            printf("Enter your choice:");
            scanf("%d",&choice);
            if (choice==1)
                {
                    printf("Hello Student!👋\n");
                    goto menu;
                }
            else if (choice==2)
                {
                    printf("Bye Student!👋\n");
                    goto menu;    
                }
            else if (choice==3)
                {
                    printf("Exitingn program.......\n");
                }
            else
                {
                    printf("Invalid choice! Try again.\n");
                    goto menu;
                }
            return 0;
        }