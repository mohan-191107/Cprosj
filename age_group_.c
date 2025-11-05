#include<stdio.h>
int main()
    {
        int age;
        printf("Enter your age:");
        scanf("%d",&age);
        if (0<age<=1)
        {
            printf("infant");
        }
        else if (age<=4)
        {
            printf("toddler");
        }
        else if (age<=12)
        {
            printf("child");
        }
        else if (age<=19)
        {
            printf("teenager");
        }
        else if (age<=30)
        {
            printf("young adult");
        }
        else if (age<=40)
        {
            printf("mature adult");
        }
        else if (age<=60)
        {
            printf("middle aged");
        }
        else if (age<=75)
        {
            printf("senior");
        }
        else if (age<=90)
        {
            printf("elder");
        }
        else if (age<=100)
        {
            printf("very elder");
        } 
        else
        {
            printf("your age not recognize");
        }
    }