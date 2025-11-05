#include<stdio.h>
int main()
    {
        int age;
        printf("Enter your age:");
        scanf("%d",&age);
        if (age<=19)
            {
                if (age<=12)
                    {
                        printf("You are a CHILD");
                    }
                else
                    {
                        printf("You are a TEENAGER");
                    }
            }
        else
            {
                if (age>=61)
                    {
                        printf("You are a SENIOR");
                    }
                else
                    {
                        printf("You are a MIDDLE-AGED");
                    }
            }
    }